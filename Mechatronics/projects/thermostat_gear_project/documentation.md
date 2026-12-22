# MEC04 — Thermostat slider gear actuator

**Field:** Mechatronics engineering | **Level:** Intermediate  
**Status:** In progress — concept and earlier exploratory mechanical design work documented; new measurements, actuator selection, final CAD, physical integration, and verification pending.

## 1. Problem statement
Create an externally mounted mechatronic actuator that adjusts the position of an existing thermostat's sliding control without modifying its internal electrical/HVAC wiring. The preliminary approach is a motor-driven pinion moving a guided rack connected to the slider. An ESP32 will control the actuator and expose useful controls/status in Home Assistant.

## 2. Source observations
- [Original rack/pinion and electronics sketch](images/rough_draft_png_v1.png): rack below pinion; conceptual motor/driver/ESP32 blocks.
- Prior mechanical work: [historical mechanism sketches](drawings/README.md), an exploratory [T-slot FreeCAD model](cad/README.md), and associated [STL exports](exports/README.md). The sketches are not dimensioned manufacturing drawings; the model is not a final thermostat-specific assembly.
- Neither the artwork nor existing files demonstrate an assembled thermostat actuator.

## 3. Open design questions
- Exact thermostat make/model and what the slider controls.
- Slider direction, total usable travel, force required, and hard-stop geometry.
- Whether a removable, non-damaging mount is possible.
- Gear module, tooth count, radius, rack geometry, guide clearance, and backlash.
- Motor choice (servo, stepper, geared DC motor); motor-driver and voltage selection.
- Position sensing and homing strategy; end stops; response to lost power.
- How manual override works and how jamming/stalling is detected.
- ESP32-to-Home-Assistant control interface, availability, and startup behavior.

## 4. Design stages
| Stage | Scope | Status |
|---|---|---|
| Concept | Sketch and candidate architecture | Preliminary |
| Requirements | Travel, precision, force, safety, usability | Pending |
| Mechanical CAD | Rack, pinion, bracket, guide, slider coupling | Historical guide study exists; final design pending |
| Electrical | Driver, ESP32, supply, feedback, protection | Pending |
| Firmware | Position control, calibration, state machine, fault response | Pending |
| Home Assistant | Local controls, status, synchronization, offline behavior | Pending |
| Validation | Bench measurements, manual overrides, actual thermostat test | Pending |

## 5. Engineering evidence log
Record date, test setup, input/command, expectation, measured observation, result, failure analysis and revision. Avoid backfilling unmeasured claims.

## 6. Constraints and safety
The mechanism must not defeat the thermostat's intended safety features. Avoid internal HVAC wiring modification. Do not force the slider into its end stops. Ensure the user can manually operate the thermostat, and the actuator cannot indefinitely drive into a jam. Define safe behavior for network loss, ESP32 resets, power restoration, and sensor failure before installed operation.

## Design decisions and Lab 1 checkpoint — 2026-12-18
Confirmed: manual thermostat slider; physical build; rack and pinion concept; compare stepper/servo/geared DC motors; target repeatable position; ESP32/Home Assistant control; manual override. Thermostat dimensions, motor, supply, feedback and target tolerances remain unknown.

First hands-on activity: identify thermostat model; take straight-on and side photos; measure usable stroke and housing clearance; record slider direction, detents/stops and a safe plan to characterize force. Do not remove HVAC wiring or activate a motor during this initial inspection.

Sequence: characterize -> define quantitative requirements -> trade study -> FreeCAD mechanism -> bench build -> KiCad/wiring and ESP32 -> Home Assistant -> verification on bench -> supervised thermostat installation. Evidence must distinguish plans, simulations, actual measurements and validated performance.


## Portfolio evidence inventory — 2026-12-22

| Artifact | Evidence type | Limitations |
| --- | --- | --- |
| [Overall rough draft](images/rough_draft_png_v1.png) | Original hand-drawn mechanism and electronics concept | Not a wiring schematic or sized mechanism |
| [Mechanism and guide sketches](drawings/README.md) | Exploratory hand sketches | Not verified or dimensioned manufacturing drawings |
| [T-slot CAD study](cad/t-slot%20test.FCStd) | Prior native FreeCAD design artifact | Not verified fit, motion, or fabrication |
| [STL exports](exports/README.md) | Earlier guide and body mesh files | Not evidence of printing or test results |

The selected artifacts were copied from the historical thermostat work in the development repository without altering their contents. The dated backup and duplicate-format TIFF files are retained only in the development repository. No final hardware, electrical tests, firmware, Home Assistant connection, or calibrated positioning has been demonstrated by these artifacts.
