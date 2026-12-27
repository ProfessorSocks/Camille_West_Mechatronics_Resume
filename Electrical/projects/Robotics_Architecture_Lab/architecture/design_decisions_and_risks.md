# Design Decisions, Open Questions and Risk Register

## 1. Initial scope decisions

| ID | Decision / proposal | Rationale | Review status |
|---|---|---|---|
| DD-001 | Virtual-first workflow; no physical build needed for completion. | Focus on circuit reasoning, reproducible models, CAD and documented limitations. | Scope established |
| DD-002 | KiCad/ngspice is primary circuit/design workflow; interactive tools supplement intuition. | Connect schematic design, circuit simulation and later PCB work. | Scope established |
| DD-003 | Prefer functional modularity: separate power, sensing, motor drive and control responsibilities. | Supports interface definition, independent testing and future alternatives. | Proposed architectural approach |
| DD-004 | Evaluate an ESP32-class controller; optional higher-level host only when requirements justify it. | Provides a candidate for digital interfaces while avoiding premature component commitment. | Candidate only |
| DD-005 | Identify source, motor, sensors and numerical constraints before choosing regulators or drivers. | Component compatibility and ratings depend on real requirements. | Scope established |
| DD-006 | Preserve original notes PDF; maintain editable Markdown evidence alongside it. | Version-controlled documentation supports both learning and portfolio review. | Documentation decision |

Record later decisions with date, problem, alternatives, selection criteria, evidence, chosen option and implications. Avoid selecting absolute ratings as normal operating targets.

## 2. Open design questions (to be resolved by the project owner)

| ID | Question | Input needed | Target chapter |
|---|---|---|---|
| Q-01 | What robot use case and operating modes establish electrical demand? | Functions, motion constraints, environment, duty cycle | 1–5 |
| Q-02 | What source and rail voltage ranges are appropriate? | Loads and source/regulator trade study | 5 |
| Q-03 | Which motor/actuator, gear/loading assumptions and electrical limits apply? | Mechanical requirements and motor datasheets | 6 |
| Q-04 | Which sensors and environmental measurements are needed? | Robot requirements, signal and interface criteria | 7 |
| Q-05 | Which exact MCU and optional host are warranted? | I/O, timing, compute and communication requirements | 8 |
| Q-06 | What connectors, layer count and board distribution best meet the requirements? | Pinouts, loads, dimensions, routing and manufacturability | 9 |
| Q-07 | What acceptance tolerances and physical verification tasks are required? | Numerical targets, model uncertainty, test and risk review | 10 |

## 3. Preliminary engineering risks

Severity and likelihood are not scored until design conditions provide evidence.

| Risk ID | Potential failure or limitation | Engineering consequence | Planned evaluation / mitigation |
|---|---|---|---|
| R-01 | Load demand exceeds source/regulator capability | Rail sag or loss of function | Load model, nominal/startup/peak demand analysis, supply sweep |
| R-02 | Modeled switched inductive loads omit important transients | Underestimated electrical stress | Current-path review, appropriate models, transient investigation |
| R-03 | Driver thermal or current capacity is mismatched | Unacceptable real-device stress | Datasheet comparison, loss estimates, future hardware thermal validation |
| R-04 | Analog signal outside ADC/input limits or excessively noisy | Invalid measurements/control decisions | Interface range review and modeled noise/filter checks |
| R-05 | Invalid logic states at reset or incompatible logic levels | Unintended commands or unreliable communication | Threshold, reset and control-state review |
| R-06 | Wrong model pin mapping or unsuitable simulation assumptions | Misleading simulation results | Model provenance, netlist/pin checks, analytical baseline comparison |
| R-07 | PCB return path, routing or footprint mismatch | Functional, assembly or signal-integrity issues | PCB review; ERC/DRC, package/pin and layout checks |
| R-08 | Virtual pass interpreted as physical safety | Unsupported production/hardware claim | Explicit verification method, model boundaries and deferred validation |
| R-09 | Public repository contains nonredistributable models or private material | Licensing/privacy issue | Review licensing, attribution and sensitive content before committing |

Risks are open concepts; no faults have been physically induced and no mitigation has yet been validated.
