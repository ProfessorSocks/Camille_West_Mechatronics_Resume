# MEC04 — Thermostat Slider Gear Actuator

**Status:** In progress — concept and historical design studies; prototype, control software, measurements, and verification not yet established.  
**Disciplines:** Mechanical design, embedded systems, electronics, automation, systems engineering.  
**Objective:** Develop a reversible, precision-oriented mechanism that moves an existing thermostat's manual slider using a motor-driven rack and pinion, controlled by an ESP32 and integrated with Home Assistant.

## Concept from existing artwork
The [rough concept sketch](images/rough_draft_png_v1.png) depicts (1) a pinion engaging a linear rack linked to the thermostat slider, and (2) a conceptual motor-driver/ESP32/power arrangement. The sketch does not establish the actual motor, wiring, dimensions, mounting interface, or feedback mechanism.

Earlier exploratory mechanism sketches and a T-slot model with STL exports are preserved in [drawings](drawings/README.md), [CAD](cad/README.md) and [exports](exports/README.md). They are not an integrated actuator or evidence of physical testing.

See [project definition](documentation.md), [requirements](requirements.md), [architecture](architecture.md), and [verification plan](tests/test_plan.md).

## Current milestone
Confirm the thermostat slider's geometry and function, safe mounting approach, allowable travel/force, actuator selection, position-feedback strategy, and required Home Assistant interface **before** building or energizing a mechanism.

## Proposed workflow
1. Document the actual thermostat and slider; measure travel and mechanical resistance.
2. Define requirements and safe operation (including manual access and travel limits).
3. Compare actuator and transmission options; model rack/pinion and guide in FreeCAD.
4. Prototype and test the mechanical system disconnected from the thermostat.
5. Integrate an ESP32, suitable driver, power supply, and feedback/limit detection.
6. Add Home Assistant control through a supported integration and test offline behavior.
7. Perform controlled low-force, incremental integration tests; document measurements.

## Evidence policy
Planned parts and proposed requirements are **not** completed work. Document calculations, models, firmware, tests, and measured outcomes only after they exist. Do not claim thermostat compatibility or HVAC safety from simulation alone.

## Decisions confirmed 2026-12-18
- Existing manual thermostat with mechanical slide; make/model unconfirmed.
- Rack/pinion concept and 3D-printed physical build.
- Compare stepper, positional servo, and geared DC motor before selecting.
- ESP32 + Home Assistant remote control with manual override.
- Precision means **repeatable measured slider positioning**, with numerical tolerances TBD.
- First lab: identify thermostat, photograph and measure stroke, mounting envelope and safe slider effort.
