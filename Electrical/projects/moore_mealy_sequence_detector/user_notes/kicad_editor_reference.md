# KiCad editor & Python command reference

E10 — Moore vs. Mealy overlapping 1011 sequence detector  
Environment: Windows, Python 3.12.1, kicad-skip 0.2.5 installed successfully. The committed schematic uses KiCad 10.0 format. This is a learner reference, not a claim that the complete simulation or Python editing has been validated.

## 1.1 Command Prompt vs. Python

🟨 The terminal and Python interpreter are different environments. Do not paste the prompt characters themselves.

| Prompt | Environment | Example |
|---|---|---|
| `C:\...>` | Windows Command Prompt (CMD) | `cd /d "C:\path\to\repo"` |
| `>>>` | Python interactive interpreter | `import os; print(os.getcwd())` |
| `...` | Python is waiting for the rest of a statement | Finish the statement or press Ctrl+C to cancel |

🟩 From CMD at the repository root:

```cmd
py -m pip install kicad-skip
py -m pip show kicad-skip
py
```

Installation is only needed once per Python environment. Inside Python, `exit()` returns to CMD. A successful `import skip` or `os.chdir(...)` normally prints nothing.

## 1.2 Navigation and loading the schematic

Enter each command on its own line at the `>>>` prompt.

```python
import os; print(os.getcwd())
```

Change to the repository root from any directory. Adjust the location if the repository is moved:

```python
from pathlib import Path; repo = Path.home() / "Documents/GitHub/Camille_West_Mechatronics_Resume"; os.chdir(repo); print(Path.cwd())
```

Set the E10 project and schematic paths:

```python
project = repo / "Electrical/projects/moore_mealy_sequence_detector"; path = project / "schematics/mealy/mealy_1011_detector/mealy_1011_detector.kicad_sch"; print(path.resolve()); print(path.is_file())
```

Load and inspect:

```python
import skip; sch = skip.Schematic(str(path)); print(sch); print(len(sch.symbol)); print(sch.symbol)
```

Find other E10 schematic files (limited to this project, not the entire computer):

```python
print(*project.rglob("*.kicad_sch"), sep="\n")
```

Alternative: copy the actual schematic path from File Explorer using **Copy as path**, run this command, and paste the path when prompted:

```python
path = Path(input("Paste schematic path: ").strip('"')); print(path.resolve()); print(path.is_file())
```

Then reload using the earlier `skip.Schematic(str(path))` command.

🟥 Forward slashes work in Python paths on Windows. A raw string such as `r"C:\folder"` works, but a raw string cannot end with a single backslash. Relative paths are resolved from `Path.cwd()`: including Electrical again while already in Electrical produces the wrong path.

## 1.3 Read-only schematic inspection

| Command | Purpose |
|---|---|
| `print(sch)` | Identify the loaded schematic |
| `print(len(sch.symbol))` | Count placed symbols |
| `print(sch.symbol)` | List placed symbols |
| `print([s.property for s in sch.symbol])` | Inspect all symbol properties |
| `print(sch.symbol.V1.property)` | Inspect V1 if that reference exists |
| `print(sch.wire)` | Inspect wires |
| `print(sch.label)` | Inspect net labels |
| `sch.reload(); print(len(sch.symbol))` | Reload saved changes from disk |

Save the schematic in KiCad before reloading. Power/ground symbols can contribute to the count; it is not a BOM component count.

### Troubleshooting

| Symptom | Fix |
|---|---|
| FileNotFoundError | Check `path.resolve()` and `path.is_file()`; open the actual saved file. |
| SyntaxError / unterminated string literal | Use forward slashes or remove the last backslash; do not use CMD's cd inside Python. |
| IndentationError | Start the command at the left edge without leading spaces; Ctrl+C cancels an incomplete statement. |
| NameError: sch is not defined | The schematic load failed; load successfully before inspecting. |
| AttributeError: Unknown element V1 | List existing symbols; do not assume their reference names. |
| Symbol count is 0 | Check whether the source file is empty or there is a parser/version problem. |

Independent check using the installed sexpdata dependency:

```python
import sexpdata; tree = sexpdata.loads(path.read_text(encoding="utf-8-sig")); print(sum(isinstance(x, list) and bool(x) and str(x[0]) == "symbol" for x in tree))
```

This checks top-level placed symbols on the selected sheet, excluding embedded library symbol definitions. The committed Mealy schematic was an empty sheet when this note was prepared. Local saved work may be newer. A nonzero independent count but zero kicad-skip count is a reason to investigate parser compatibility rather than assume the circuit is gone.

You can also test the committed source-only fixture without changing your main file:

```python
fixture = skip.Schematic(str(project / "schematics/mealy/dff_test_sources.kicad_sch")); print(fixture.symbol)
```

## 1.4 Safe editing and automation

🟨 On KiCad 10, kicad-skip manipulates saved schematic files, not the live editor. The built-in Python console is for PCB editing; the new IPC schematic plugin support is planned for KiCad 11. Do not expect a native schematic console in KiCad 10.

🟩 Save and close the schematic editor before writing. Start by writing a NEW file and verify it in the KiCad editor.

```python
copy_path = path.with_name(path.stem + "_python_test.kicad_sch"); print(copy_path.exists())
```

Only if the result is False and the editor is closed:

```python
sch.write(str(copy_path)); print(copy_path.is_file())
```

Do not run `sch.write()` without a filename during experiments: it can overwrite the original. Confirm the new file opens, visually inspect wiring, and run ERC; a successful write is not proof of electrical correctness. Prefer a disposable project copy for larger changes. Never commit experimental copies accidentally.

### E10-specific voltage source utility (CMD, repo root)

```cmd
py Electrical/projects/moore_mealy_sequence_detector/scripts/setup_dff_sources.py --help
py Electrical/projects/moore_mealy_sequence_detector/scripts/setup_dff_sources.py
```

The second command performs a dry run. Add `--apply` only if the sources actually need configuration, after saving and closing KiCad. The script makes a backup when changes are applied. If sources are already manually configured, leave them alone. Recheck placement and connectivity after any edits.

## 1.5 KiCad graphical editor & CLI

In the Schematic Editor, press **Ctrl+F1** to show the actual assigned hotkeys; press Esc to cancel a tool. Right-click objects for context-sensitive actions. Use the hotkey editor in Preferences to customize controls if needed.

| Typical default shortcut | Action |
|---|---|
| A | Add symbol |
| W | Draw wire |
| L | Add local net label |
| E | Edit properties |
| M | Move |
| R | Rotate |
| Ctrl+S | Save |
| Ctrl+Z | Undo |

Use Tools / the toolbar to run electrical rules checking and open the simulator. For circuits that use a SPICE model, verify the model identifier, file path and pin mapping before running the simulation.

### Command-line exports (CMD, repo root)

If KiCad is installed in its usual Windows location, use the following commands. Adjust the executable path if KiCad was installed elsewhere.

```cmd
set "KICADCLI=C:\Program Files\KiCad\10.0\bin\kicad-cli.exe"
set "SCH=Electrical\projects\moore_mealy_sequence_detector\schematics\mealy\mealy_1011_detector\mealy_1011_detector.kicad_sch"
set "OUT=Electrical\projects\moore_mealy_sequence_detector\exports"
"%KICADCLI%" version
"%KICADCLI%" sch erc --output "%OUT%\mealy_erc.rpt" "%SCH%"
"%KICADCLI%" sch export netlist --format spice --output "%OUT%\mealy_spice.cir" "%SCH%"
"%KICADCLI%" sch export pdf --output "%OUT%\mealy_schematic.pdf" "%SCH%"
```

If an output already exists, preserve it first when needed for comparison. Review the ERC report and SPICE netlist; ERC is not a functional simulation.

## 1.6 Plugins and documentation

| Tool | Where to find it | Use |
|---|---|---|
| kicad-skip | pip | External interactive schematic/file scripting |
| kicad-python | pip / official IPC project | Modern KiCad automation; schematic support in KiCad 11 |
| Interactive HTML BOM | KiCad Plugin and Content Manager | PCB assembly and interactive portfolio BOM |
| KiKit | PCM frontend and separate backend installation | PCB manufacturing/panelization |
| KiCad StepUp | FreeCAD Addon Manager | Mechanical and PCB integration |

Check compatibility against your installed KiCad version before installing. These are recommendations, not a record of installed plugins. Keep stable KiCad for primary project work. Use only copied projects for nightly builds.

🟩 Documentation checklist after a successful lab milestone:

- Record exact KiCad, Python, model and plugin versions used.
- Save the actual schematic, model files, and simulation conditions.
- Export a readable schematic PDF and capture labeled simulation waveforms.
- Record expected vs. observed behavior, any errors, and corrective actions.
- Commit only intentional changes; keep local absolute paths, temporary files and private material out of the public portfolio.

## References

- KiCad 10 [Schematic Editor manual](https://docs.kicad.org/10.0/en/eeschema/eeschema.html)
- KiCad 10 [Command-Line Interface](https://docs.kicad.org/10.0/en/cli/cli.html)
- [kicad-skip library README and API examples](https://github.com/psychogenic/kicad-skip)
- [KiCad IPC API add-on developer documentation](https://dev-docs.kicad.org/en/apis-and-binding/ipc-api/for-addon-developers/)
- [KiCad Python bindings](https://gitlab.com/kicad/code/kicad-python)
- [KiCad 10 PCB Editor manual](https://docs.kicad.org/10.0/en/pcbnew/pcbnew.html)
- [Interactive HTML BOM](https://github.com/openscopeproject/InteractiveHtmlBom)
- [KiKit](https://github.com/yaqwsx/KiKit)
- [StepUp](https://www.kicad.org/external-tools/stepup/)
- [Nightly build and file compatibility warnings](https://www.kicad.org/help/nightlies-and-rcs/)
