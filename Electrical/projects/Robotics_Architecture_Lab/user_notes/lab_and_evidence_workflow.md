# Laboratory, Simulation and Evidence Workflow

## 1. Standard experiment record

Reuse this format for every substantial investigation. Create a uniquely numbered experiment record and store the actual artifacts with it.

| Field | Required record |
|---|---|
| Identity | Experiment ID, date, chapter, revision or commit |
| Objective/question | What physical or electrical behavior must be established? |
| Requirement(s) | REQ-/T- IDs where applicable |
| Circuit | Schematic or equivalent circuit; signal/current references and ground |
| Variables | Independent, dependent, controlled, constants, units |
| Assumptions | Model boundaries, idealizations, ambient/initial conditions, load assumptions |
| Prediction | Numerical result or qualitative behavior with justification |
| Model/source | Model provenance and version, component datasheet, symbol-to-model pin mapping |
| Setup | KiCad/ngspice version and analysis type; all relevant parameters |
| Acceptance | Expected value/range and justified tolerance selected before test |
| Results | Raw simulation output, exported numerical data/plots; label method and units |
| Analysis | Expected vs observed, magnitude of discrepancy, possible causes and sensitivity |
| Improvement | Changed variable(s), rationale and comparison |
| Conclusion | Applicable modeled behavior, pass/fail/not run, limitations, next steps |
| Artifacts | Relative links to schematic, model, CSV, plot, report and test log |

### Error comparison

When the reference result is nonzero, report absolute deviation |observed − reference| and relative deviation |observed − reference| / |reference| × 100%. When the reference is zero, use absolute deviation and a suitable absolute tolerance instead. A small deviation does not establish that the underlying model represents real hardware.

## 2. Model and simulation controls

- Inspect the installed KiCad and simulator versions; use matching official documentation.
- Verify each symbol's electrical pins and model pins, component values, units, source polarities and reference ground.
- DC operating point: records steady-state values at specified conditions.
- DC sweep: vary a DC input or model parameter within a defined range and record the response.
- Transient analysis: document waveform parameters, initial conditions, duration and time-step controls.
- AC analysis: document bias/operating conditions, excitation, sweep range and magnitude/phase conventions.
- Retain the actual schematic or netlist and model revisions so another person can reproduce the test.

For downloaded models, check whether they may be redistributed before committing model files to this public repository. If not, document the authorized source, version and retrieval procedure. Do not invent a model result where the model is unavailable or incompatible.

## 3. Candidate first KiCad experiment (T-001)

**Planned circuit:** ideal voltage source, an ideal resistor, explicit ground reference. Compare observed operating-point resistor voltage/current and calculated power to the four analytical configurations in [the notebook](engineering_notebook.md).

**Controls:** fixed voltage for the resistance-change pair; fixed resistance for the voltage-change pair. Record current sign convention and result units. Choose tolerance before evaluating simulation output. Reproduce all cases and record deviations. No SPICE output exists yet; do not mark this test passed.

## 4. Design review checklist

- [ ] Requirements and operating cases defined before selection.
- [ ] Exact device/model/footprint identity and pin mapping verified.
- [ ] Electrical limits and relevant tolerances recorded.
- [ ] Input, output and supply compatibility established.
- [ ] Sources, decoupling, protection, return paths and expected faults examined.
- [ ] Schematic reviewed and ERC findings resolved or justified.
- [ ] PCB rule set justified; DRC findings resolved or justified.
- [ ] Board reviewed for power routing, parasitics, connector orientation, clearance and thermal concerns.
- [ ] Numerical claims link to original calculations, datasheet or actual result.
- [ ] Limitations and remaining hardware tests listed.

## 5. File naming and evidence retention

When generated, name artifacts using a consistent convention such as L01-DC-001_circuit.kicad_sch, L01-DC-001_results.csv, L01-DC-001_plot.png and L01-DC-001_report.md. These are examples, not files that currently exist.

At project root, create real artifact directories only as needed: kicad/ for project files, models/ for redistributable SPICE models and provenance, simulation/ for reproducible setups, data/ for raw outputs, diagrams/ or images/ for reviewed visuals, and reports/ for concise technical reports.

Never replace prior raw results with a corrected result without noting which revision changed and why. Keep public reports free of irrelevant personal information.
