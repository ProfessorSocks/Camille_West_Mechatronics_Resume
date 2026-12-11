# SYS05 — Automated conveyor sorting system

**Field:** Systems engineering (Mechanical + Programming) | **Level:** Intermediate  
**Status:** In progress — preliminary system definition and requirements drafted; design selection, implementation and verification pending.

## 1. Project summary
Design, manufacture, program and verify a small automated tabletop conveyor capable of transporting objects, classifying them according to a detectable property and separating them into appropriate destinations. The project emphasizes mechanical design, embedded control, requirements engineering and incremental integration.

## 2. Engineering objectives
- Define the system boundary, functional architecture and measurable requirements.
- Estimate mechanical loads, roller speed, required torque and power before selecting a drive configuration.
- Develop a predominantly 3D-printed mechanism using parametric FreeCAD models and available hardware.
- Simulate classification and sequencing in Python, then implement and test embedded C++ control on an ESP32.
- Verify transport reliability, classification accuracy, throughput and controlled stopping using documented test conditions.
- Record assumptions, interface decisions, risks, limitations and revisions.

## 3. Requirements and constraints
The following is a preliminary requirements register. Numerical thresholds and verification conditions are not yet approved.

| ID | Preliminary requirement | Status |
| --- | --- | --- |
| R01 | Transport representative objects mechanically | Defined; object set and reliability threshold TBD |
| R02 | Classify objects automatically according to an agreed property | Defined; property, sensor and thresholds TBD |
| R03 | Separate objects into destinations according to classification | Defined; number of categories and mechanism TBD |
| R04 | Fit within a tabletop footprint | Maximum dimensions TBD |
| R05 | Use primarily 3D-printed mechanical components | Defined; material and manufacturing details TBD |
| R06 | Meet a defined sorting-accuracy threshold | Threshold, sample size and conditions TBD |
| R07 | Meet a defined throughput threshold | Threshold and operating conditions TBD |
| R08 | Provide an accessible means of stopping motion | Defined; implementation and test procedure TBD |
| R09 | Minimize additional component purchases | Budget ceiling and inventory-based trade study TBD |
| R10 | Demonstrate repeatable operation | Trial count, variability limits and test conditions TBD |

Use low-voltage, low-energy operation and avoid accessible pinch points. Verify motor, driver and power-source compatibility before energizing. A software state machine is not safety-rated protection. Disconnect power for mechanical adjustments.

## 4. Tools and methods
| Tool or component | Availability / proposed role |
| --- | --- |
| 3D printer, FreeCAD | Reported available; mechanical modeling and manufacturing |
| ESP32, Arduino IDE, VS Code / PlatformIO | Reported available; eventual embedded control |
| Python | Reported available; initial virtual conveyor and classification tests |
| Wokwi, KiCad, ngspice | Reported available; supporting control/interface simulation as needed |
| Raspberry Pi | Reported available; optional higher-level computing, not selected |
| DC motors and motor drivers | Reported available; models and ratings not yet recorded |
| Multimeter, breadboards, soldering equipment, batteries | Reported available; controlled interface prototyping and measurements |
| Sensors, servos, bearings, shafts, fasteners, belt material | Availability and suitability unconfirmed |

Tool versions, exact component models, supply ratings and material specifications will be recorded before implementation.

## 5. Engineering design
### 5.1 Preliminary functional architecture
The system's primary function is automatic object sorting, decomposed into three principal functions:

```mermaid
flowchart TD
    A[Automatically sort objects] --> B[Transport objects]
    A --> C[Classify objects]
    A --> D[Separate objects]
    B --> B1[Generate and transfer motion]
    B --> B2[Support objects]
    C --> C1[Detect and measure objects]
    C --> C2[Apply classification rule]
    D --> D1[Select destination]
    D --> D2[Redirect and collect objects]
```

Supporting functions include energy supply, coordination and controlled stopping.

### 5.2 System boundary and interfaces
The preliminary boundary includes the transport mechanism, classification and separation subsystems, and controller. External interfaces include incoming objects, outgoing sorted objects, electrical energy and operator commands. Whether the power supply itself is internal or external remains a scope decision. The functional diagram is not a finalized physical layout.

### 5.3 Design alternatives
Candidate detection methods include mechanical switches, optical sensing and distance sensing; candidate separation methods include a moving gate or passive guide compatible with the selected classification approach. No sensor, actuator, belt, roller dimensions, drive configuration or classification property has been selected. The number of sorting destinations is not finalized.

### 5.4 Integration plan
Define requirements and inventory first; analyze forces, friction and rotational mechanics; design and manufacture the mechanical subsystem; develop and test Python logic and embedded control using simulated inputs; validate individual subsystems; integrate incrementally; then perform acceptance testing.

## 6. Engineering analysis
See [calculations.md](calculations.md) for the preliminary analysis plan, quantities and assumptions. No numerical project-specific sizing calculations or measurements have been completed.

## 7. Implementation
No CAD model, source code, assembled mechanism or powered test has been completed. Native models, drawings, exchange exports, simulation and firmware source, and test evidence will be added at verified milestones.

## 8. Verification and results
| Verification item | Proposed method | Acceptance criterion | Result |
| --- | --- | --- | --- |
| Requirements and architecture | Review completeness, traceability and functional coverage | Agree on measurable thresholds and unresolved scope decisions before detailed design | Preliminary draft only |
| Mechanical transport | Repeated trials with representative objects; observe slip and tracking | Agreed transport success rate and operating conditions | Pending |
| Belt speed and timing | Compare calculated and measured speed and transit time | Agreed error tolerance under specified conditions | Pending |
| Classification and sorting | Record intended and actual destination for each trial | Agreed accuracy threshold and sample size | Pending |
| Throughput and repeatability | Count correctly sorted objects per unit time and compare trials | Agreed minimum throughput and repeatability criterion | Pending |
| Control and interlocks | Simulated boundary, invalid-input and conflicting-command tests | Defined expected transitions and fault responses | Pending |
| Controlled stop and fault recovery | Low-energy, controlled tests; simulate jams or other faults where appropriate | Agreed stopping behavior and recovery conditions; no unsafe jam creation | Pending |

No simulation or physical verification results are available. Any future thresholds will be established before acceptance testing; instructional examples are not adopted requirements.

## 9. Limitations and improvements
The project is at the system-definition stage. Component specifications, available sensors and mechanical stock, operating limits, classification rules, dimensions, cost ceiling and quantitative acceptance criteria are unresolved. The design is not ready for procurement, fabrication or energization.

## 10. Demonstrated competencies
Preliminary instructional work has covered system boundaries, functional decomposition and measurable requirements. Independent learner assessment has not yet been recorded. See [engineering_qa.md](engineering_qa.md) for the assessment evidence log; do not treat instruction delivered as demonstrated proficiency.

## 11. Project files
| Path | Purpose |
| --- | --- |
| [calculations.md](calculations.md) | Engineering analysis and assumptions |
| [engineering_qa.md](engineering_qa.md) | Selected verified learner responses as they become available |
| [cad/](cad/) | Native editable FreeCAD models |
| [images/](images/) | Design, assembly and verification images |
| [exports/](exports/) | STEP and optional STL exports |
| [drawings/](drawings/) | Dimensioned technical drawings |
| [software/python/](software/python/) | Virtual conveyor simulation and testable classification logic |
| [software/firmware/](software/firmware/) | ESP32 embedded C++ controller |
| [tests/](tests/) | Verification procedures, data and results |

Native CAD and source code are the authoritative design artifacts. Exports and drawings should match the relevant revision. Personal notes and Anki materials are maintained separately.

## 12. References
- [NASA — System Design Processes](https://www.nasa.gov/reference/4-0-system-design-processes/) — requirements and logical decomposition.
- [NASA — Crosscutting Technical Management](https://www.nasa.gov/reference/6-0-crosscutting-technical-management/) — planning and technical decision-making.
- [MIT — Design and Manufacturing I](https://meche.mit.edu/featured-classes/design-and-manufacturing-i) — design-and-build methodology.
- [Systems planned projects](../../planned_projects.md) — SYS05 project scope and planned deliverables.

Component datasheets, mechanical references and official software documentation will be added as they are used.
