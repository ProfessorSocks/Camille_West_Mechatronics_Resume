# M15 — Single-stage gear transmission

**Field:** Mechanical engineering | **Level:** Foundational  
**Status:** In progress — preliminary geometry and ideal analytical performance complete; CAD implementation and practical verification pending.

## 1. Project summary
Design and analyze a single-stage external spur-gear transmission in FreeCAD. The project will connect gear geometry with rotational speed, torque and mechanical power.

## 2. Engineering objectives
- Design a two-spur-gear assembly and calculate its nominal dimensions.
- Predict speed ratio, rotational direction and ideal output torque.
- Verify nominal geometry, mesh and rotation in CAD.
- Identify efficiency losses and backlash as separate practical checks.

## 3. Requirements and constraints
| Parameter | Preliminary design value |
| --- | --- |
| Input speed magnitude | 600 rpm |
| Target output speed magnitude | 300 rpm |
| Assumed input torque | 0.5 N·m (not a measured motor rating) |
| Reduction ratio | 2:1 |
| Tooth counts (input/output) | 20 / 40 |
| Module | 2 mm, both gears |
| Reference pressure angle | 20°, both gears |
| Tooth system | Standard unshifted full-depth external involute spur |
| Nominal center distance | 60 mm |
| CAD | FreeCAD and free workbenches only |

The numerical inputs are instructional design assumptions, not specifications of a selected physical motor. Face width, shaft interfaces and backlash settings remain to be selected.

## 4. Tools and methods
FreeCAD version, workbenches and dependencies: pending selection and recording.

## 5. Engineering design
Selected a 20-tooth driving gear and derived a 40-tooth driven gear from the 2:1 speed reduction requirement. Module 2 mm and matching 20° reference pressure angles provide a conventional, readily inspectable educational gear pair. Nominal pitch/outside/root diameters are 40/44/35 mm and 80/84/75 mm respectively. Gear centers lie at (0, 0) and (60, 0) mm with parallel Z axes. Initial tooth phase must be set during assembly.

## 6. Engineering analysis
See [calculations.md](calculations.md) for assumptions, equations and analytical results. At the assumed 600 rpm and 0.5 N·m input, predicted output is 300 rpm and 1.0 N·m in the opposite direction. Ideal shaft power is 31.42 W on both sides; tangential and radial mesh forces are 25 N and 9.10 N respectively. Over an illustrative 60 s interval, ideal transferred energy is 1,884.96 J. A hypothetical motor screening exercise demonstrates backward requirements analysis and cost/mass trade-offs; no physical motor has been selected.

## 7. Implementation
Native models, images, exchange exports and drawings will be added as the design progresses.

## 8. Verification and results
| Verification item | Method | Acceptance criterion | Result |
| --- | --- | --- | --- |
| Gear geometry | Compare CAD nominal parameters and measured geometry with analytical predictions | Target agreement within 0.01 mm for nominal diameters and center distance; assess any root-profile differences separately | Pending CAD; analytical values checked |
| Speed ratio and direction | Compare input and output angular displacement in CAD with predictions | +360° input → −180° output relative to initial phase; within 0.1° of predicted displacement at selected positions | Pending CAD |
| Mesh and clearance | Inspect tooth phase and check unintended solid overlap at sampled positions | No unintended positive-volume interference above CAD numerical tolerance at sampled positions; document sampling and tolerance | Pending CAD |
| Ideal torque and power | Check analytical relationships and units | Ideal input and output power agree before rounding | Pass (analytical only): 10π W on each shaft |
| Backlash | Document clearance assumptions and assess reversal behavior where supported | Report modeled clearance or explicitly state inability to quantify; do not infer physical backlash from ideal gear joint | Pending |
| Efficiency losses | Identify loss mechanisms and distinguish estimates from measured efficiency | Identify relevant loss mechanisms and label assumptions; no claim of measured efficiency | Pending |

The numerical CAD acceptance tolerances above are proposed educational checks, not manufacturing tolerances or industry standards. A sampled interference check is not proof of continuous collision-free operation.

## 9. Limitations and improvements
No CAD model, motion test, physical prototype, measured efficiency, backlash measurement or load-capacity validation has been completed. CAD kinematic constraints alone do not establish actual tooth contact, strength or physical performance.

## 10. Demonstrated competencies
Instructional assessments have demonstrated torque and mechanical power calculations, ideal gear speed–torque relationships, gear ratio selection from speed requirements, angular displacement, standard spur gear diameter calculations, center distance, nominal CAD positioning, angular speed conversion, mesh force analysis, work and energy, motor operating point calculations and requirements-based candidate screening. See [engineering Q&A](engineering_qa.md) for selected verified learner responses. These are instructional competencies; project-specific CAD implementation and verification remain pending.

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

- [KHK — Calculation of Gear Dimensions](https://khkgears.net/new/gear_knowledge/gear_technical_reference/calculation_gear_dimensions.html)
- [Carnegie Mellon University — Introduction to Mechanisms: Gears](https://www.cs.cmu.edu/~rapidproto/mechanisms/chpt7.html)

Further technical references will be added as they are used.
