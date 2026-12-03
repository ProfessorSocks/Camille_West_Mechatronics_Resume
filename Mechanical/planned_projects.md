# Mechanical Engineering — Planned Projects

Develop mechanical design skills through parametric CAD, engineering calculations, manufacturing constraints, tolerances, and prototype validation.

All entries are proposed work, not claims of completed projects. Check off a project only after documenting its implementation and verification. Simulation and physical testing will be identified separately. The order within each stage is a suggested learning sequence.

## Foundational

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| M01 | Adjustable belt tensioner — design refinement | Free-body diagrams, belt loads, axle bending, deflection, safety factor | FreeCAD model and STEP export, drawings, load assumptions and hand calculations; verify travel, fit, and predicted deflection with a prototype if available. |
| M02 | Motor mounting bracket | Parametric modeling, fasteners, load paths, bending | CAD, dimensioned drawing, material comparison and stress estimates; verify mounting fit and stiffness under a defined load. |
| M03 | Bearing and shaft fit test fixture | Tolerance stack-up, clearance, manufacturing variation | Design a fit-test coupon; measure printed or machined dimensions and compare actual clearance with the tolerance budget. |

## Intermediate

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| M04 | Lightweight structural bracket optimization | FEA, mesh convergence, stress concentration, stiffness-to-mass tradeoffs | Compare baseline and revised CAD designs using consistent loads and constraints; report mass, deflection, mesh sensitivity and hand-check results. |
| M05 | Two-stage gear or timing-belt reduction assembly | Torque, speed ratio, transmission efficiency, shaft and bearing selection | CAD assembly, calculations and BOM; verify motion, clearance, backlash and output speed where measurable. |

## Advanced

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| M06 | Two-degree-of-freedom robotic arm | Linkage geometry, joint torque, kinematics, payload sizing | CAD assembly, joint loads, actuator selection and workspace analysis; test repeatability and payload within established safe limits. |
| M07 | Modular differential-drive robot chassis | Mass distribution, traction, mounting interfaces, serviceability | CAD, drawings, mass estimate, assembly instructions and manufacturing files; verify clearances, assembly, stability and accessibility. |

## Flagship

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| M08 | Mobile robot mechanical subsystem | Design for assembly, structural validation, system integration | Integrate M07 with the electronics and control subsystems; document mechanical interfaces, load cases, prototype revisions and acceptance tests. |

## Suggested starting point

Begin with M01 as a refinement and validation of an existing design concept, not as a claim that a new prototype has been tested. For printed polymer parts, use documented material and print-process assumptions; account for layer orientation, creep and uncertainty before selecting allowable stresses.

## Documentation expectations

For each project, record objectives, requirements, design alternatives, assumptions, calculations, implementation files, test procedures, actual results, limitations, and revisions. Include a concise summary of what was learned. Define numerical acceptance criteria before testing; do not report unmeasured results as achieved.

## Technical references

- [FreeCAD documentation — FEM Workbench](https://github.com/FreeCAD/FreeCAD-documentation/blob/main/wiki/FEM_Workbench.md)
- [FreeCAD documentation — creating FEM analyses](https://github.com/FreeCAD/FreeCAD-documentation/blob/main/wiki/Manual_Creating_FEM_analyses.md)
