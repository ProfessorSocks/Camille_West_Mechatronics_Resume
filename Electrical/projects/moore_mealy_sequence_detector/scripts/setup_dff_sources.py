"""Configure/insert the three E10 DFF-test voltage sources in a saved KiCad 10 schematic.

No external Python packages required. Close the schematic editor first.
By default, modifies only the E10 Mealy schematic and saves a timestamped backup.
"""
from __future__ import annotations
import argparse
from datetime import datetime
import json
from pathlib import Path
import re
import shutil
from uuid import uuid4

EXPECTED = {
    "V1": ("Simulation_SPICE:VPULSE", "VPULSE",
           "y1=0 y2=5 td=0.5u tr=1n tf=1n tw=1u per=4u", "PULSE"),
    "V2": ("Simulation_SPICE:VPULSE", "VPULSE",
           "y1=0 y2=5 td=1u tr=1n tf=1n tw=0.4u per=2u", "PULSE"),
    "V3": ("Simulation_SPICE:VDC", "5", None, "DC"),
}

# Parse direct children of a KiCad S-expression without reformatting the file.
TOKEN = re.compile(r'"(?:\\.|[^"\\])*"|[()]')
UUID = re.compile(r'\b[0-9a-fA-F]{8}(?:-[0-9a-fA-F]{4}){3}-[0-9a-fA-F]{12}\b')
def children(s):
    depth, start = 0, 0
    out = []
    for m in TOKEN.finditer(s):
        t = m.group()
        if t == "(":
            depth += 1
            if depth == 2:
                start = m.start()
        elif t == ")":
            if depth == 2:
                out.append((start, m.end(), s[start:m.end()]))
            depth -= 1
            if depth < 0:
                raise ValueError("Unbalanced schematic")
    if depth != 0:
        raise ValueError("Unbalanced schematic")
    return out

def tag(s):
    return re.match(r'\(\s*([^\s()]+)', s).group(1)

def quoted(s, keyword, index=0):
    m = re.match(r'\('+re.escape(keyword)+r'\s+("(?:\\.|[^"\\])*")', s)
    return json.loads(m.group(1)) if m else None

def get(s, k):
    return next((item for item in children(s) if tag(item[2]) == k), None)

def prop(s, name):
    for item in children(s):
        m = re.match(r'\(property\s+("(?:\\.|[^"\\])*")\s+("(?:\\.|[^"\\])*")', item[2])
        if m and json.loads(m.group(1)) == name:
            return item, m
    return None

def propvalue(s, name):
    p = prop(s, name)
    return json.loads(p[1].group(2)) if p else None

def replace_span(s, start, end, value):
    return s[:start] + value + s[end:]

def setprop(s, name, value):
    p = prop(s, name)
    if p:
        (a,b,old),m = p
        if value is None:
            return replace_span(s,a,b,"")
        return replace_span(s,a+m.start(2),a+m.end(2),json.dumps(value))
    if value is None:
        return s
    at = get(s, "at")[2]
    return s[:-1] + f'\n  (property "{name}" {json.dumps(value)} {at} (effects (font (size 1.27 1.27)) (hide yes)))\n)'

def get_uuid(s):
    return quoted(get(s,"uuid")[2],"uuid")

def libid(s):
    entry = get(s, "lib_id")
    return quoted(entry[2],"lib_id") if entry else None

def config(s, ref):
    lib, value, params, source_type = EXPECTED[ref]
    if libid(s) != lib:
        raise ValueError(f"{ref} is {libid(s)}, expected {lib}. Rename or replace that symbol first.")
    for key, val in [
        ("Value",value), ("Sim.Pins","1=+ 2=-"),
        ("Sim.Device","V"), ("Sim.Type",source_type),
        ("Sim.Params",params)]:
        s = setprop(s,key,val)
    return s

def update(target, fixture, project_name):
    if not target.lstrip().startswith("(kicad_sch") or not fixture.lstrip().startswith("(kicad_sch"):
        raise ValueError("Expected KiCad schematic files.")
    root, froot = get_uuid(target), get_uuid(fixture)
    existing = {}
    for a,b,part in children(target):
        if tag(part) == "symbol":
            ref = propvalue(part,"Reference")
            if ref is not None:
                existing.setdefault(ref,[]).append((a,b,part))
    changes = []
    for ref in EXPECTED:
        items = existing.get(ref, [])
        if len(items)>1:
            raise ValueError(f"Duplicate {ref}; annotate existing components first.")
        if items:
            a,b,part = items[0]
            changes.append((a,b,config(part,ref)))
    for a,b,part in sorted(changes,reverse=True):
        target = replace_span(target,a,b,part)
    missing = [ref for ref in EXPECTED if ref not in existing]
    if not missing:
        return target, "Configured V1, V2, V3 in their existing positions."

    # The checked-in fixture has source symbol, upper wire, label, lower wire,
    # ground symbol, repeated once per source.
    fitems = [part for _,_,part in children(fixture)
              if tag(part) in {"symbol","wire","label"}]
    groups = {}
    if len(fitems) != 15:
        raise ValueError("Unexpected source fixture structure; no changes made.")
    for i in range(0,15,5):
        group = fitems[i:i+5]
        if [tag(p) for p in group] != ["symbol","wire","label","wire","symbol"]:
            raise ValueError("Unexpected source fixture structure.")
        ref = propvalue(group[0],"Reference")
        groups[ref] = group
    if set(groups) != set(EXPECTED):
        raise ValueError("Fixture sources not found.")

    # Refuse to insert a duplicate labeled voltage source. A matching label
    # on an existing flip-flop is fine; another voltage source is not detected
    # automatically by net, so inspect the schematic after insertion.
    tlib=get(target,"lib_symbols")
    flib=get(fixture,"lib_symbols")
    known={quoted(p,"symbol") for _,_,p in children(tlib[2])}
    required={EXPECTED[r][0] for r in missing}|{"Simulation_SPICE:0"}
    extra=[p for _,_,p in children(flib[2])
           if quoted(p,"symbol") in required-known]
    if extra:
        newlib=tlib[2][:-1]+"\n"+ "\n".join(extra)+"\n)"
        target=replace_span(target,tlib[0],tlib[1],newlib)

    used=set(existing)
    additions=[]
    uuid_map={froot:root}
    def clone_uuid(m):
        old=m.group()
        return uuid_map.setdefault(old,str(uuid4()))
    for ref in missing:
        group=groups[ref]
        group[0]=config(group[0],ref)
        oldg=propvalue(group[4],"Reference")
        n=900
        while f"#GND{n:03}" in used:
            n+=1
        newg=f"#GND{n:03}"
        used.add(newg)
        group[4]=group[4].replace(json.dumps(oldg),json.dumps(newg))
        for part in group:
            part=UUID.sub(clone_uuid,part)
            part=re.sub(r'\(project\s+"[^"]+"', '(project '+json.dumps(project_name),part)
            additions.append(part)
    closing=target.rfind(")")
    target=target[:closing]+"\n"+"\n".join(additions)+"\n"+target[closing:]
    return target, "Configured existing sources and inserted missing: "+", ".join(missing)

def main():
    project=Path(__file__).resolve().parent.parent
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--schematic",type=Path,default=project/"schematics/mealy/mealy_1011_detector/mealy_1011_detector.kicad_sch")
    parser.add_argument("--fixture",type=Path,default=project/"schematics/mealy/dff_test_sources.kicad_sch")
    parser.add_argument("--apply",action="store_true",help="Write changes and keep a timestamped backup. Otherwise dry run.")
    args=parser.parse_args()
    path=args.schematic.resolve()
    if path.suffix.lower()!=".kicad_sch":
        parser.error("Target must be a .kicad_sch file.")
    if args.apply and path.with_name("~"+path.name+".lck").exists():
        parser.error("KiCad schematic lock found. Save and close the schematic editor first. If the lock is stale, resolve it only after confirming KiCad is closed.")
    try:
        original=path.read_text(encoding="utf-8-sig")
        fixture=args.fixture.read_text(encoding="utf-8-sig")
        result,message=update(original,fixture,path.stem)
        children(result) # Check balanced expressions before saving.
    except (OSError,ValueError,AttributeError,TypeError) as exc:
        parser.error(str(exc))
    print(message)
    if not args.apply:
        print("Dry run only. Use --apply after saving and closing KiCad.")
        return
    if result==original:
        print("Already configured; no changes needed.")
        return
    backup=path.with_name(path.name+"."+datetime.now().strftime("%Y%m%d_%H%M%S_%f")+".bak")
    shutil.copy2(path,backup)
    tmp=path.with_name(path.name+".tmp")
    tmp.write_text(result,encoding="utf-8")
    tmp.replace(path)
    print("Saved:",path)
    print("Backup:",backup)
    print("Reopen KiCad. For newly inserted sources, check placement and connect DATA, CLK and DFF_5V labels to the flip-flop. Remove any other duplicate sources before simulation.")

if __name__=="__main__":
    main()
