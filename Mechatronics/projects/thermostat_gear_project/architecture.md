# Preliminary Architecture and Interfaces

## Functional concept
```mermaid
flowchart LR
    U[User / Home Assistant] <--> N[Local integration]
    N <--> E[ESP32 controller]
    E --> D[Motor driver]
    D --> M[Motor]
    M --> P[Pinion and guided rack]
    P --> S[Thermostat slider]
    F[Position or limit feedback - TBD] --> E
    W[Power supply - TBD] --> E
    W --> D
```

## Proposed boundaries
**Inside proposed system:** ESP32, power-conditioning/protection, motor driver, actuator, rack-and-pinion, guide, mount, mechanical coupling, position/limit devices, local software.  
**Outside:** thermostat's internal controls/HVAC wiring, home network, Home Assistant host, room thermal plant, user, building power.

## Interface register
| Interface | Information/energy transferred | Questions |
|---|---|---|
| Home Assistant ↔ ESP32 | Setpoint or slider-position request, state, fault | ESPHome native API or MQTT? authentication? |
| ESP32 → driver | Direction/speed/step command, enable | Motor/driver compatibility? |
| Driver → motor | Controlled electrical power | Voltage, current, braking behavior? |
| Motor → gear | Rotary torque and position | Torque margin, reduction ratio? |
| Pinion ↔ rack | Rotational-to-linear motion | Pitch compatibility, alignment, backlash? |
| Rack ↔ thermostat slider | Force/displacement | Coupling and manual override? |
| Sensor → ESP32 | Position, limits or fault indication | Absolute vs relative? calibration? |

## Control questions
Open-loop steps, servo feedback, DC encoder control, and external position sensing are **alternatives**; none is selected. Establish homing, position estimation, deadband, limit enforcement, and fault lockout based on actual hardware.

## Critical safety note
Software limiting alone may fail during motor-driver faults or resets. Evaluate mechanical end protections, disengagement, driver disable behavior, and manual access.

## Architecture decisions (2026-12-18)
- Physical system: existing manual thermostat slide, proposed external rack/pinion actuator, 3D-printed guide/mount and removable coupling.
- Electronic system: ESP32 and compatible motor driver/power supply, with position/limit feedback to be selected.
- User interface: Home Assistant remote position request plus practical manual access/release.
- Motor alternatives: stepper, positional servo, geared DC with encoder; no selected winner.
- Position strategy: compare direct slider feedback, motor feedback, homing/limit switches, and estimated open-loop position. Distinguish requested/estimated/measured state.
- Safety: never energize blindly to hard stops; define fault shutdown, force/limit protection, safe startup, network-loss behavior, and disengagement before installed operation.

An ESPHome native API link is a candidate for Home Assistant integration. A position entity does not by itself constitute a calibrated thermostat or temperature-control system.
