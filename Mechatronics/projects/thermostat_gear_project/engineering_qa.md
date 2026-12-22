# Engineering Q&A and decision log

This register distinguishes confirmed design choices from questions still to investigate. It is not a record of completed student assessments or laboratory measurements.

| Question / decision | Confirmed answer or current status | Evidence / next step |
| --- | --- | --- |
| What will the mechanism control? | An existing manual thermostat slider; exact model and function not established. | Identify model and inspect control. |
| What mechanical concept is being explored? | Motor-driven rack and pinion with a guided rack. | [Concept sketch](images/rough_draft_png_v1.png); determine fit and travel. |
| Is the mechanism intended to be physical? | Yes; preliminary concept includes a 3D-printed mechanism. | Develop CAD and detached bench prototype. |
| Which motor is selected? | None; compare stepper, positional servo and geared DC. | Use measured load and travel plus manufacturer specifications. |
| What is meant by precision? | Repeatable measured slider position, not merely nominal step resolution. | Set tolerance and trial count before testing. |
| How will it be controlled? | ESP32 with Home Assistant; protocol and position-feedback method still to be selected. | [Architecture](architecture.md). |
| What happens during loss of power or communications? | Safe behavior and local/manual override are requirements, not verified features. | Define states and test on a disconnected bench mechanism. |

## Open engineering questions

- What travel, force, clearance, and coupling constraints are imposed by the existing thermostat?
- What gear geometry and actuator torque/speed are required?
- Which feedback strategy allows position to be verified rather than inferred?
- What fault detection, travel limits, and manual release are needed?
- What are the acceptance thresholds for position error, repeatability, and safe stop?

Record answers after measurement, calculation, or a documented design decision. Add dates, supporting evidence, limitations, and any revisions.
