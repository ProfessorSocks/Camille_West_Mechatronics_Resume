# E10 — Moore vs. Mealy Overlapping Sequence Detector

**Field:** Electrical engineering | **Supporting disciplines:** Computer engineering, digital logic, embedded systems, systems verification

**Status:** In progress — Moore and Mealy abstract designs reviewed with guidance and representative manual trace checked; state encoding, implementation, simulation and circuit verification pending.

## Project overview
Design and compare two synchronous finite-state machines (FSMs) that recognize overlapping occurrences of the serial binary pattern `1011`. The planned implementations use D flip-flops and combinational logic, with KiCad as the schematic environment and ngspice as the initial simulation engine, subject to model validation.

## Engineering evidence
- [Project documentation and requirements](documentation.md)
- [Engineering calculations and logic derivations](calculations.md)
- [Selected engineering reasoning](engineering_qa.md)
- [Verification plan and traceability](tests/README.md)
- [Design diagrams](diagrams/)
- [Mealy state diagram and transition table](diagrams/mealy_state_diagram.md)
- [Moore state diagram and transition table](diagrams/moore_state_diagram.md)
- [Native schematic files](schematics/)
- [Simulation artifacts](simulation/)

## Repository navigation
| Directory | Purpose |
| --- | --- |
| `diagrams/` | State diagrams, state-transition illustrations and timing diagrams |
| `schematics/moore/` | Native KiCad project and schematic for the Moore implementation |
| `schematics/mealy/` | Native KiCad project and schematic for the Mealy implementation |
| `simulation/` | Simulation models, stimulus, configuration and reproducible outputs for each architecture |
| `tests/` | Test plan, expected and observed outputs, scripts and verification results |
| `images/` | Annotated screenshots and waveform evidence |
| `exports/` | Review-ready schematic PDFs and other final exports |
| `user_notes/` | Optional non-sensitive learner notes, separate from the employer-facing report |

## Milestones
- [x] Define the recognition requirement and verify a representative overlapping input manually.
- [x] Review the guided Mealy state diagram and transition table.
- [x] Review the guided Moore state diagram and transition table.
- [x] Trace both state machines for a near-match followed by a successful detection.
- [ ] Encode states, derive Boolean functions and minimize logic.
- [ ] Construct both schematics and validate simulation models.
- [ ] Execute functional and timing verification.
- [ ] Compare engineering trade-offs and publish final evidence.

This is a simulation-based portfolio project. No physical hardware or successful circuit simulation is claimed at the current checkpoint.
