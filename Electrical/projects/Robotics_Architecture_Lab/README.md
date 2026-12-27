# EE-R01 — Robotics Architecture Lab

**Field:** Electrical Engineering | **Supporting disciplines:** Mechatronics, Robotics, Embedded Systems, PCB Design, Systems and Verification Engineering  
**Status:** In progress — foundational electrical analysis and conceptual architecture; no SPICE or hardware verification yet.

## Project overview
Design a modular robot electronics architecture, beginning with electrical physics and progressing through power distribution, voltage regulation, circuit protection, analog and digital interfaces, motor driving, sensing, controller integration, PCB development and virtual verification. The project is virtual-first and hardware fabrication is not required.

## Engineering evidence
- [Engineering documentation](documentation.md)
- [Calculations and equation reference](calculations.md)
- [Engineering questions, answers and investigations](engineering_qa.md)
- [System architecture and interfaces](architecture/system_architecture.md)
- [Design decisions and risks](architecture/design_decisions_and_risks.md)
- [Requirements and verification matrix](tests/verification_matrix.md)
- [Portfolio evidence index](reports/portfolio_evidence.md)
- [Technical references](references.md)

## Project organization
| Directory | Purpose |
|---|---|
| [architecture/](architecture/system_architecture.md) | Block diagrams, power and signal flow, interfaces, design decisions and risks |
| [planning/](planning/project_roadmap.md) | Chapter roadmap, milestones and deliverables |
| [schematics/](schematics/README.md) | Native KiCad circuit experiments and reusable subsystem sheets |
| [simulation/](simulation/README.md) | Simulation setups, models, netlists and numerical outputs |
| [simulation/models/](simulation/models/README.md) | SPICE model provenance, parameters and pin mapping |
| [pcb/](pcb/README.md) | Integrated KiCad board-project files and layout reviews |
| [tests/](tests/README.md) | Test cases, requirements traceability and evidence |
| [images/](images/README.md) | Annotated schematics, waveforms, architecture diagrams and board views |
| [exports/](exports/README.md) | Reviewed schematic/PCB PDFs, fabrication exports and release artifacts |
| [reports/](reports/portfolio_evidence.md) | Employer-facing evidence and final engineering reports |
| `user_notes/` | Personal study notes; kept distinct from the formal project documentation |

## Current evidence
Four ideal-resistor DC current cases, proportional reasoning, and introductory charge-conservation calculations have been checked analytically. The system architecture and verification plan are conceptual drafts. No circuit-level simulation, PCB layout, hardware measurements, or safety validation is claimed at this checkpoint.

See the [project roadmap](planning/project_roadmap.md) for the next investigations.
