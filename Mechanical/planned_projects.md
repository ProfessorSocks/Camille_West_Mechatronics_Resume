# Mechanical Engineering — Planned Projects

Develop mechanical design skills through parametric CAD, engineering calculations, manufacturing constraints, tolerances, and prototype validation.

All entries are proposed work, not claims of completed projects. Check off a project only after documenting its implementation and verification. Simulation and physical testing will be identified separately. The order within each stage is a suggested learning sequence.

## Foundational

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| M01 | Adjustable belt tensioner — design refinement | Free-body diagrams, belt loads, axle bending, deflection, safety factor | FreeCAD model and STEP export, drawings, load assumptions and hand calculations; verify travel, fit, and predicted deflection with a prototype if available. |
| M02 | Motor mounting bracket | Parametric modeling, fasteners, load paths, bending | CAD, dimensioned drawing, material comparison and stress estimates; verify mounting fit and stiffness under a defined load. |
| M03 | Bearing and shaft fit test fixture | Tolerance stack-up, clearance, manufacturing variation | Design a fit-test coupon; measure printed or machined dimensions and compare actual clearance with the tolerance budget. |
| M09 | Adjustable lever mechanism | Free-body diagrams, moments, equilibrium, torque, mechanical advantage | Model a lever with an adjustable pivot; calculate input force and displacement for three pivot positions and verify equilibrium with a simple safe-load experiment or analytical model. |
| M10 | Inclined-plane friction experiment | Force decomposition, normal force, static and kinetic friction, uncertainty | Design an adjustable ramp; predict and measure the onset of sliding at several surface conditions; estimate static friction using the critical angle and distinguish it from kinetic friction. |
| M11 | Beam stress and deflection analysis | Support reactions, shear-force and bending-moment diagrams, bending stress, Young's modulus, second moment of area | Compare a cantilever and a simply supported beam under defined point loads; calculate reactions, stress and deflection; compare hand calculations with linear-elastic FEA and check mesh sensitivity. |
| M12 | Material strength and deformation | Axial stress, strain, elastic modulus, yield strength, material selection, factor of safety | Model a tensile specimen; compare predicted elastic strain and elongation for two materials using documented properties; compare nominal stress with appropriate allowable values; distinguish predicted behavior from measured material strength. |
| M13 | Bolted joint assembly | Fastener selection, tensile and shear stress, hole clearance, load paths, tolerances | Create a two-plate assembly and dimensioned drawing; calculate nominal fastener and bearing stresses under a defined simplified load; check hole clearance and fit; identify assumptions about preload and load sharing. |
| M14 | Bearing-supported shaft | Bearing reactions and selection, shaft alignment, torsion, shear stress, angle of twist | Model a shaft supported by two bearings; draw a free-body diagram, calculate support reactions and torsional stress and twist for a specified torque; check bearing ratings, alignment and axial retention. |
| M15 | Single-stage gear transmission | Gear ratio, module, pitch diameter, center distance, angular velocity, torque, mechanical power | Design a two-spur-gear assembly; calculate dimensions, speed ratio and ideal output torque; verify mesh and rotation in CAD; identify efficiency losses and backlash as separate practical checks. |
| M16 | Spring force and vibration experiment | Hooke's law, stiffness, elastic energy, Newton's second law, natural frequency, damping | Model a mass-spring system; predict static deflection and undamped natural frequency for several masses; compare against a simulation or measured oscillation periods; identify damping effects without assuming a measured damping coefficient. |
| M17 | Slider-crank mechanism | Degrees of freedom, joints, rotational and linear motion, position, velocity, acceleration | Create a constrained CAD assembly; calculate slider displacement at selected crank angles and compare with assembly positions; plot motion over a revolution and examine velocity, acceleration and interference. |
| M18 | Manufacturable electronics enclosure | Parametric CAD, technical drawings, material selection, tolerances, fasteners, design for manufacturing and assembly | Design an enclosure for an ESP32 or existing PCB with mounting features, connector openings and removable lid; deliver CAD, drawings and manufacturing export; verify dimensional fit, assembly access and clearances, with a printed prototype if feasible. |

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
