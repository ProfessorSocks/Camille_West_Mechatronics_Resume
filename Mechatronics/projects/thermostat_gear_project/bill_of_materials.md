# Bill of Materials — Candidate Items Only

| Candidate item | Purpose | Selected model / qty | Status |
|---|---|---|---|
| ESP32 development board | Controller and network integration | TBD | Intended |
| Motor (stepper / geared DC / servo) | Mechanical actuation | TBD | Not selected |
| Compatible motor driver | Current/speed/direction control | TBD | Not selected |
| Pinion gear and rack | Rotary-to-linear conversion | TBD | Concept sketched |
| Guided slider/carriage | Keep rack aligned and supported | TBD | Concept sketched |
| Removable mounting bracket | Attach to thermostat/wall without damage | TBD | To design |
| Slider coupler / quick release | Transfer motion; permit manual control | TBD | To design |
| Position/limit feedback | Calibration, travel limits, fault detection | TBD | To select |
| Appropriate power supply and protection | Safe controller/actuator power | TBD | To select |
| Fasteners, 3D-print material, wire | Construction | TBD | Inventory needed |

Use only manufacturer-confirmed electrical and mechanical ratings for final selection. No price, quantity, or compatibility claims should be invented.

## Required actuator trade study
| Candidate | Potential benefit | Unresolved risks |
|---|---|---|
| Stepper + suitable driver | Controlled step increments | Missed steps, holding current, heat, homing, feedback |
| Positional servo | Self-contained shaft-position control over limited range | Rotation limits, backlash, torque, power behavior |
| Geared DC + suitable driver/encoder | Motion control with potentially measured rotation | Encoder and feedback control, braking, mechanical limits |

Compare against real slider travel, force, desired repeatability, mounting envelope, power, cost, available hardware, manual override, and loss-of-power behavior. No part has been selected or purchased on the basis of this study.
