# Systems Engineering — Planned Projects

Practice requirements engineering, architecture, trade studies, integration, risk analysis, and verification through realistic multidisciplinary projects.

All entries are proposed work, not claims of completed projects. Check off a project only after documenting its implementation and verification. Simulation and physical testing will be identified separately. The order within each stage is a suggested learning sequence.

## Foundational

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SYS01 | Parking assistance system requirements and verification | Stakeholder needs, measurable requirements, traceability | Concept of operations, requirements IDs, functional diagram and verification matrix; test boundary distances, sensor loss and indicator behavior with SW01. |
| SYS02 | Robot actuator selection trade study | Decision matrices, constraints, motor sizing, sensitivity analysis | Compare candidate motors and gear ratios using documented specifications; test whether rankings change under alternative weights and load assumptions. |
| SYS03 | Robot power and interface architecture | Subsystem boundaries, interface control, power and signal budgets | Block diagram, interface control document and power budget; review compatibility, peak loads, connector assumptions and failure paths. |

## Intermediate

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SYS04 | Automated environmental monitoring station | Requirements allocation, sensors, enclosure, data path and calibration | Architecture, BOM, interface definitions and requirements traceability; test sensor accuracy against a reference, logging and recovery from missing data. |
| SYS05 | Conveyor sorting demonstrator | Functional decomposition, state machines, sequencing, timing and interlocks | Low-energy benchtop or simulated sorter; deliver state diagrams, interface definitions and tests for sorting accuracy, jams and safe shutdown. |

## Advanced

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SYS06 | Mobile robot fault analysis and verification plan | FMEA, risk mitigation, fault injection, acceptance criteria | Risk register and verification matrix; test simulated or controlled sensor failures, communication loss and command timeouts without exposing people or equipment to unsafe conditions. |
| SYS07 | Robotic arm integration and acceptance testing | Mechanical, electrical and software integration, configuration control | Integrate a small arm or simulated equivalent; define interface contracts and acceptance tests for repeatability, motion limits and controlled stopping. |

## Flagship

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SYS08 | Autonomous differential-drive mobile robot | Full multidisciplinary engineering lifecycle | Integrate the chassis, low-voltage electronics, firmware and navigation; deliver requirements, architecture, trade studies, interface documents, risk register, integration plan and verification results. Start in simulation and progress to a supervised low-speed prototype when feasible. |

## Cross-disciplinary flagship roadmap

| Milestone | Outputs |
| --- | --- |
| 1. Definition | SYS02–SYS03: mission, measurable requirements, actuator selection and interface budgets. |
| 2. Subsystem designs | [Electrical E04–E07](../Electrical/planned_projects.md), [Mechanical M05–M07](../Mechanical/planned_projects.md), [Software SW02–SW05](../Software/planned_projects.md). |
| 3. Simulation and bench verification | SW06–SW07, SYS06; test subsystems individually before integration. |
| 4. Integration | E08, M08, SW08; integrate incrementally and track changes. |
| 5. Acceptance | SYS08; compare measured results against requirements, document failures and limitations, and publish a demonstration when available. |

The four flagship entries are coordinated parts of one robot project, not four separate completed builds. For physical testing, use a low-speed supervised test area, a reliable means to stop motion and suitable power protection.

## Documentation expectations

For each project, record objectives, requirements, design alternatives, assumptions, calculations, implementation files, test procedures, actual results, limitations, and revisions. Include a concise summary of what was learned. Define numerical acceptance criteria before testing; do not report unmeasured results as achieved.

## Technical references

- [NASA — fundamentals of systems engineering](https://www.nasa.gov/reference/2-0-fundamentals-of-systems-engineering/)
- [NASA — Systems Engineering Handbook appendix](https://www.nasa.gov/reference/system-engineering-handbook-appendix/)
