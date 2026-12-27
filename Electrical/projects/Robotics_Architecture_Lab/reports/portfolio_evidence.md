# Portfolio Evidence Index — EE-R01

## Employer-facing summary (current state)

This project develops a virtual modular robot electronics architecture connecting electrical power, motor-drive circuitry, sensing, and digital control. It emphasizes fundamentals, model-based design, electrical compatibility, schematic and PCB development, and requirements-to-test traceability. Work is in the early electrical-fundamentals and conceptual-planning stage. Hardware assembly or validation has not been performed.

## Evidence and intended progression

| Competency / artifact | Evidence now | Future evidence needed |
|---|---|---|
| Electrical analysis | [Initial DC and charge-flow calculations](../engineering_qa.md) | KiCad DC operating point/sweep comparison |
| System architecture | [Conceptual block diagram and interface register](../architecture/system_architecture.md) | Quantified rail, signal, connector and load interfaces |
| Requirements and verification | [Draft traceability register](../tests/verification_matrix.md) | Approved acceptance criteria and actual test outputs |
| Reproducible laboratory practice | [Lab protocol](../tests/README.md) | Actual simulator setup, model sources, CSVs, plots and conclusions |
| Component selection/trade studies | [Candidate decision and risk register](../architecture/design_decisions_and_risks.md) | Datasheet-based comparisons and chosen devices |
| Power electronics | Not implemented | Regulator choices, power budgets and modeled responses |
| Motor drive and protection | Not implemented | Circuit design, transient waveforms, stress/fault analysis |
| Analog/sensor electronics | Not implemented | Signal-conditioning designs, measurement-model interpretation |
| Digital control and interfaces | Not implemented | Pin/timing/logic-level compatibility and control/fault diagrams |
| PCB engineering | Not implemented | KiCad schematic/layout files, board views and ERC/DRC reviews |
| System verification | Not run | Test matrix with evidence, discrepancies, limitations and deferred physical validation |
| Technical communication | Initial notebook and documentation structure | Concise employer-facing diagrams, quantitative results and design case study |

## Evidence quality guidance

1. Prefer an annotated schematic with labeled rails, signal directions, key component values and circuit behavior over an unlabeled screenshot.
2. Give plots informative titles, variables, units, model conditions and expected/observed annotations.
3. Explain the **decision**, the evaluated alternatives and the evidence supporting the selected design.
4. Include at least one real troubleshooting example with symptom, hypothesis, diagnostic evidence, correction and retest where available.
5. For PCB work, show top/bottom views, board constraints, footprints, routing choices and rule-check conclusions.
6. Separate analytical, simulated and physical results. Do not label virtual design as a built or tested robot.
7. Identify the owner's contribution accurately. Record code, schematic, calculation and review work performed, with appropriate acknowledgement of mentorship and tool assistance.

## Final case study structure (when supported)

- Problem and robot use case
- Requirements and electrical/system architecture
- Key design choices with trade studies
- Calculations and circuit models
- Schematics and PCB layout
- Verification results and debugging
- Remaining risks, physical validation and lessons learned
- Repository artifact links and design revision

Until supported by evidence, do not claim completed PCBs, verified safety, physical operation, production deployment, completed course chapters, or independently demonstrated design capability. Keep the narrative current as artifacts are earned.

See [roadmap](../planning/project_roadmap.md), [requirements](../tests/verification_matrix.md), and [notebook](../engineering_qa.md).
