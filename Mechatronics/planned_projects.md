# Mechatronics Engineering — Planned Projects

Develop integrated mechanisms that combine mechanical design, electrical hardware, sensing, embedded software, and automation. Emphasis is on physical behavior, reproducible integration, and evidence-based verification rather than treating each discipline independently.

All entries are proposed work unless the linked project documentation states otherwise. Simulation, CAD, prototype construction, and physical testing are separate levels of evidence. The order within each stage is a suggested learning sequence. Reuse existing work from the other field folders where appropriate.

## Foundational

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| MEC01 | Motorized linear positioning platform | Rotary-to-linear conversion, motor sizing, guide clearance, position commands | FreeCAD mechanism, actuator trade study, low-energy bench prototype or simulation, and displacement-versus-command measurements. Quantify error and backlash if physically tested. |
| MEC02 | Automated mechanical limit and homing system | Limit sensing, mechanical end protection, FSM sequencing, fault handling | CAD or mockup, low-voltage sensor interface, homing state diagram, and tests for limit activation, invalid sensor signals, reset, and safe stopping. |

## Intermediate

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| MEC03 | Closed-loop motor position controller | Feedback, encoder signals, control error, tuning, motor-driver integration | Low-voltage model or bench system, position sensor interface, controller code, step-response plots, and checks of settling, overshoot, steady-state error, and fault response. |
| MEC04 | [Thermostat slider gear actuator](projects/thermostat_gear_project/documentation.md) | Rack-and-pinion, actuator selection, repeatability, ESP32, Home Assistant, manual override | Characterize thermostat stroke and force; develop a removable mechanism, compare motors, design controller and feedback interface, test on a dummy slider, and verify position repeatability and safe recovery before installation. Concept and prior mechanical studies exist; integrated prototype and verification remain pending. |
| MEC05 | Automated camera positioning mechanism | Motorized angular motion, mounting, sensing, control, vibration | Parametric pan or tilt mechanism, torque estimates, control interface, and tests for angular repeatability, travel limits, and stability using a lightweight dummy payload before a phone or camera. |

## Advanced

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| MEC06 | Self-calibrating robotic gripper | Linkage geometry, force sensing, feedback, compliant grasp, calibration | CAD assembly, low-force actuator/feedback design, calibration routine, and controlled tests with inert objects. Verify repeatability, release, and obstruction response. |
| MEC07 | Two-axis robotic positioning system | Kinematics, coordinated motor control, coordinate transforms, calibration, integration | CAD and working simulation or low-energy tabletop mechanism; map target coordinates to joint/axis commands, measure position error, and test boundary and fault behavior. |

## Flagship

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| MEC08 | Autonomous assistive robotic mechanism | Multidisciplinary integration, user needs, sensing, motion control, reliability | Define a limited benchtop assistive task using inert objects; document requirements, mechanical and electrical design, embedded control, interface and hazard analysis, and verification. Progress only after subsystem checks; no clinical or human-use certification claims. |

## Suggested progression

MEC01–MEC03 develop reusable actuator, limit, and feedback skills for MEC04. MEC04 is the first current integrated portfolio project in this field. MEC05–MEC07 can build on its methods, and MEC08 should be scoped as one staged flagship rather than several simultaneous builds.

For sessions, focus on one technical discipline or one integration pair at a time. Preserve interfaces to the remaining subsystem. Use controlled low-energy bench testing before deploying a mechanism on household equipment.

## Documentation expectations

Each project should include objectives, measurable requirements, design alternatives, CAD and drawings where relevant, calculations, component selection, electrical/firmware interfaces, integration and verification plans, actual results, limitations, and revisions. Record assumptions and test conditions; never report unmeasured results as achieved.

## Existing portfolio connections

- [Mechanical projects](../Mechanical/planned_projects.md): CAD, mechanisms, loads, gears, tolerances, and structural analysis.
- [Electrical projects](../Electrical/planned_projects.md): circuit design, motor drivers, feedback interfaces, and logic.
- [Programming projects](../Programming/planned_projects.md): embedded computation and code verification.
- [Systems projects](../Systems/planned_projects.md): requirements, trade studies, integration, and verification.
