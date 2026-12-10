# Systems Engineering — Planned Projects

Practice requirements engineering, architecture, trade studies, integration, risk analysis, and verification through realistic multidisciplinary projects.

All entries are proposed work, not claims of completed projects. Check off a project only after documenting its implementation and verification. Simulation and physical testing will be identified separately. The order within each stage is a suggested learning sequence.

## Multidisciplinary learning rules

- **Major disciplines:** Electrical, Mechanical, Programming.
- **Minor disciplines:** Project management, Economics, Logic (argument quality, evidence, assumptions and decision rules), Written communication, Verbal communication.
- **Single-major lab:** One technical major is the main learning objective; choose exactly two focused minor skills. Suggested effort is 70% major, 15% per minor.
- **Dual-major lab:** Split technical work 50/50 between the two majors; use exactly two light minor activities. Suggested overall effort is 40% + 40% for the majors and 10% + 10% for minors. The percentages are planning guides, not measured time.
- **Limit cognitive load:** Never teach three majors in the same session. Supply the third discipline as an existing interface, model or component; if new work is necessary, stage it separately. Limit each minor to one small practical artifact (e.g., a decision table, BOM comparison, milestone checklist, short memo or brief oral review).
- **Lesson sequence:** Define one objective and acceptance criteria; study the primary technical concept; apply the second major or minor skills; integrate and verify; finish with a short reflection. Use small steps and adapt to available time. Do not add a new technical concept simply to include another discipline.
- **Flagships:** Choose one at a time; complete small scoped phases and reuse work from field folders. All projects remain planned, and larger integrated work is optional until prerequisites are ready.

## Foundational

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SYS01 | Parking assistance system requirements and verification | Stakeholder needs, measurable requirements, traceability; **Learning mix:** Programming (primary); Logic + Written communication | Concept of operations, requirements IDs, functional diagram and verification matrix; test boundary distances, sensor loss and indicator behavior with SW01. Use a supplied or existing sensor circuit; express boundary rules as a truth table and prepare a one-page requirements rationale. |
| SYS02 | Robot actuator selection trade study | Decision matrices, constraints, motor sizing, sensitivity analysis; **Learning mix:** Mechanical (primary); Economics + Logic | Compare candidate motors and gear ratios using documented specifications; test whether rankings change under alternative weights and load assumptions. Treat motor electrical specifications as supplied constraints; compare purchase and estimated operating costs with stated assumptions and justify the decision using explicit evidence. |
| SYS03 | Robot power and interface architecture | Subsystem boundaries, interface control, power and signal budgets; **Learning mix:** Electrical (primary); Project management + Written communication | Block diagram, interface control document and power budget; review compatibility, peak loads, connector assumptions and failure paths. Use supplied mechanical and software interface requirements; define a three-step review plan and a concise interface note. |
| SYS09 | Low-voltage LED circuit cost and design review | **Learning mix:** Electrical (primary); Economics + Written communication | Compare two current-limited LED resistor designs using Ohm's law and a small BOM; justify the selection in a one-page memo, with two cost scenarios and simulation or safe bench voltage/current checks. |

## Intermediate

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SYS04 | Automated environmental monitoring station | Requirements allocation, sensors, enclosure, data path and calibration; **Learning mix:** Electrical + Programming (50/50 technical effort); Logic + Written communication (light) | Architecture, BOM, interface definitions and requirements traceability; test sensor accuracy against a reference, logging and recovery from missing data. Use an off-the-shelf or existing enclosure; define calibration and missing-data rules and a one-page interface description. |
| SYS05 | Conveyor sorting demonstrator | Functional decomposition, state machines, sequencing, timing and interlocks; **Learning mix:** Mechanical + Programming (50/50 technical effort); Logic + Project management (light) | Low-energy benchtop or simulated sorter; deliver state diagrams, interface definitions and tests for sorting accuracy, jams and safe shutdown. Use a supplied motor driver and sensor interface; split mechanism and sequencing tasks evenly, define interlock conditions and a short integration plan. |
| SYS10 | Adjustable sensor mount design review | **Learning mix:** Mechanical (primary); Project management + Verbal communication | Use the existing sensor bracket concept as input; define fit and deflection requirements, refine one CAD feature, make a three-milestone work plan, and give a three-minute design review explaining tradeoffs; verify fit and predicted deformation. |
| SYS11 | Low-voltage sensor threshold demonstrator | **Learning mix:** Electrical + Programming (50/50 technical effort); Logic + Written communication (light) | Design a simulated voltage-divider sensor interface and equally scoped threshold/filter code; agree on signal range and sample assumptions, make a truth table for alarm behavior and a one-page interface note; test limits, noise and invalid readings. |

## Advanced

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SYS06 | Mobile robot fault analysis and verification plan | FMEA, risk mitigation, fault injection, acceptance criteria; **Learning mix:** Programming (primary); Logic + Written communication | Risk register and verification matrix; test simulated or controlled sensor failures, communication loss and command timeouts without exposing people or equipment to unsafe conditions. Use simulated or supplied subsystem interfaces; document fault assumptions and evidence in a short test report. |
| SYS07 | Robotic arm integration and acceptance testing | Mechanical, electrical and software integration, configuration control; **Learning mix:** Mechanical + Programming (50/50 technical effort per main integration phase); Project management + Written communication (light) | Integrate a small arm or simulated equivalent; define interface contracts and acceptance tests for repeatability, motion limits and controlled stopping. Use prevalidated electrical interfaces as supplied constraints; if electrical redesign is needed, open a separate Electrical + Mechanical or Electrical + Programming phase with an equal technical split; keep only two active majors per phase. Maintain an integration checklist and short interface/change note. |
| SYS12 | Motor and gearbox sizing under lifecycle cost constraints | **Learning mix:** Mechanical + Electrical (50/50 technical effort); Economics + Logic (light) | Compare two matched motor/gear combinations for a defined load; split torque, ratio and shaft calculations from current, voltage and power sizing; estimate purchase and energy costs over a stated usage period and justify assumptions; check feasibility under a second load scenario. |
| SYS13 | Energy-monitoring data pipeline verification | **Learning mix:** Electrical + Programming (50/50 technical effort); Project management + Written communication (light) | Use an isolated low-voltage simulated or bench power source; define voltage/current sensor range and calibration, and implement equal-scope power/energy integration code; maintain a short test schedule and interface report; compare against reference values and inject missing samples. No mains work. |

## Flagship

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SYS08 | Autonomous differential-drive mobile robot | Full multidisciplinary engineering lifecycle; **Learning mix:** Staged pairs: Mechanical + Electrical, then Electrical + Programming (50/50 technical effort in each phase); Project management + Written communication (light) | Integrate the chassis, low-voltage electronics, firmware and navigation; deliver requirements, architecture, trade studies, interface documents, risk register, integration plan and verification results. Start in simulation and progress to a supervised low-speed prototype when feasible. Reuse existing subsystem artifacts and freeze the third major during each phase; track milestone dependencies and summarize interfaces and acceptance results. No simultaneous three-major lesson. |
| SYS14 | Accessible desk-item retrieval mechanism | **Learning mix:** Mechanical + Programming (50/50 technical effort); Project management + Verbal communication (light) | Stage a small simulated or low-energy tabletop mechanism: CAD motion envelope, simple command sequencer and interface tests; use a supplied actuator abstraction rather than designing electronics; define reach and load limits, milestones and a short user-focused demo. Not a clinical or assistive safety certification. |
| SYS15 | Resource-efficient smart workspace demonstrator | **Learning mix:** Electrical + Programming (50/50 technical effort); Economics + Written communication (light) | Stage a low-voltage light/occupancy monitoring circuit and equally scoped simulated control/energy logging code; use existing enclosure hardware; estimate lifecycle cost and energy savings under explicit assumptions, document interfaces and verify switching, invalid readings and recovery. No mains or real savings claims without measurement. |
| SYS16 | Modular test fixture for robotic assemblies | **Learning mix:** Mechanical + Electrical (50/50 technical effort); Project management + Verbal communication (light) | Design a low-load fixture and low-voltage sensor/indicator interface in separate stages; use existing firmware or a manual readout; establish force and travel limits, integration milestones and a short design review; verify repeatable mounting, signal response and safe test termination. |

## Cross-disciplinary flagship roadmap

| Milestone | Outputs |
| --- | --- |
| 1. Definition | SYS02–SYS03: mission, measurable requirements, actuator selection and interface budgets. |
| 2. Subsystem designs | [Electrical E04–E07](../Electrical/planned_projects.md), [Mechanical M05–M07](../Mechanical/planned_projects.md), [Software SW02–SW05](../Software/planned_projects.md). |
| 3. Simulation and bench verification | SW06–SW07, SYS06; test subsystems individually before integration. |
| 4. Integration | E08, M08, SW08; integrate incrementally and track changes. |
| 5. Acceptance | SYS08; compare measured results against requirements, document failures and limitations, and publish a demonstration when available. |

The original coordinated robot flagship entries (E08, M08, SW08 and SYS08) are parts of one robot project, not separate completed builds. SYS14–SYS16 are alternative systems flagships and should be pursued one at a time. SYS08 integration is staged by major-discipline pair under the multidisciplinary learning rules. For physical testing, use a low-speed supervised test area, a reliable means to stop motion and suitable power protection.

## Documentation expectations

For each project, record objectives, requirements, design alternatives, assumptions, calculations, implementation files, test procedures, actual results, limitations, and revisions. Include a concise summary of what was learned. Define numerical acceptance criteria before testing; do not report unmeasured results as achieved.

## Technical references

- [NASA — fundamentals of systems engineering](https://www.nasa.gov/reference/2-0-fundamentals-of-systems-engineering/)
- [NASA — Systems Engineering Handbook appendix](https://www.nasa.gov/reference/system-engineering-handbook-appendix/)

- [NASA — System Design Processes](https://www.nasa.gov/reference/4-0-system-design-processes/)
- [NASA — Crosscutting Technical Management](https://www.nasa.gov/reference/6-0-crosscutting-technical-management/)
- [MIT — Design and Manufacturing I](https://meche.mit.edu/featured-classes/design-and-manufacturing-i)
- [ABET — 2026–2027 Engineering Accreditation Commission criteria](https://www.abet.org/accreditation/accreditation-criteria/criteria-for-accrediting-engineering-programs-2026-2027/) (general reference for design constraints, communication and teamwork, not a claim about accreditation of this portfolio or degree)

The cited sources inform requirements, trade studies, technical management, design and verification; the project briefs and learning-mix rules are tailored portfolio plans.
