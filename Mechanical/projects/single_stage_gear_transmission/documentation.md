# M15 — Single-stage gear transmission

**Field:** Mechanical engineering | **Level:** Foundational  
**Status:** In progress — gear fundamentals, ratio and basic geometry assessments completed; design and verification pending.

## 1. Project summary
Design and analyze a single-stage external spur-gear transmission in FreeCAD. The project will connect gear geometry with rotational speed, torque and mechanical power.

## 2. Engineering objectives
- Design a two-spur-gear assembly and calculate its nominal dimensions.
- Predict speed ratio, rotational direction and ideal output torque.
- Verify nominal geometry, mesh and rotation in CAD.
- Identify efficiency losses and backlash as separate practical checks.

## 3. Requirements and constraints
Use FreeCAD and free workbenches only for design. Tooth counts, module, pressure angle, speed and torque targets, and numerical acceptance criteria will be established before modeling and testing.

## 4. Tools and methods
FreeCAD version, workbenches and dependencies: pending selection and recording.

## 5. Engineering design
Design decisions and rationale: pending.

## 6. Engineering analysis
See [calculations.md](calculations.md) for assumptions, equations and finalized calculations.

## 7. Implementation
Native models, images, exchange exports and drawings will be added as the design progresses.

## 8. Verification and results
| Verification item | Method | Acceptance criterion | Result |
| --- | --- | --- | --- |
| Gear geometry | Compare CAD dimensions with analytical predictions | TBD before testing | Pending |
| Speed ratio and direction | Compare input and output angular displacement in CAD with predictions | TBD before testing | Pending |
| Mesh and clearance | Inspect tooth phase and unintended interference at selected positions | TBD before testing | Pending |
| Ideal torque and power | Check analytical relationships and units | TBD before testing | Pending |
| Backlash | Document clearance assumptions and assess reversal behavior where supported | TBD before testing | Pending |
| Efficiency losses | Identify loss mechanisms and distinguish estimates from measured efficiency | TBD before testing | Pending |

## 9. Limitations and improvements
No CAD model, motion test, physical prototype, measured efficiency, backlash measurement or load-capacity validation has been completed. CAD kinematic constraints alone do not establish actual tooth contact, strength or physical performance.

## 10. Demonstrated competencies
Instructional assessments have demonstrated torque and mechanical power calculations, ideal gear speed–torque relationships, gear ratio selection from speed requirements, angular displacement and standard spur gear diameter calculations. See [engineering Q&A](engineering_qa.md) for selected verified learner responses. These are instructional competencies; project-specific CAD implementation and verification remain pending.

## 11. Project files
| Path | Purpose |
| --- | --- |
| [calculations.md](calculations.md) | Engineering analysis and assumptions |
| [engineering_qa.md](engineering_qa.md) | Selected verified learner responses; supplemental evidence of analytical understanding |
| [cad/](cad/) | Native editable FreeCAD models |
| [images/](images/) | Design and verification screenshots |
| [exports/](exports/) | STEP and optional STL exports |
| [drawings/](drawings/) | Dimensioned technical drawings |

Native CAD is the authoritative design source; exports and drawings should match its revision. Personal notes and Anki materials are maintained separately.

## 12. References
- [FreeCAD official documentation](https://wiki.freecad.org/)
- [Mechanical Engineering Communication Lab — MIT](https://mitcommlab.mit.edu/meche/)
- [Mechanical planned projects](../../planned_projects.md)

Project-specific technical references will be added as they are used.
