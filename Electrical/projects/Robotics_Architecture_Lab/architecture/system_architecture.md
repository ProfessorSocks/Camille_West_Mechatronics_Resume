# Conceptual Robot Electrical Architecture

**Revision:** 0.1 — proposal, not a finalized circuit design.  
**Purpose:** Establish system boundaries and interfaces while preserving component-selection freedom.

## 1. Functional flow

```mermaid
flowchart LR
    SRC["Electrical source<br/>(candidate TBD)"] --> PROT["Input protection<br/>and disconnect concept"]
    PROT --> DIST["Power distribution"]
    DIST --> MOTOR["Motor supply"]
    DIST --> REG["Regulation / filtering"]
    REG --> CTRL["Microcontroller<br/>(ESP32 candidate)"]
    REG --> SENSE["Sensor power"]
    MOTOR --> DRV["Motor-driver module"]
    DRV --> ACT["Motor / actuator"]
    ACT --> SENS["Position and other sensors"]
    SENSE --> SENS
    SENS --> AFE["Analog conditioning / digital interface"]
    AFE --> CTRL
    CTRL -->|Command, enable| DRV
    DRV -->|Status / fault| CTRL
    CTRL -.-> HOST["Optional higher-level compute"]
```

Arrows represent conceptual functional flow, not circuit nets. Actual ground/return paths, protection placement, connectors, logic levels and rail voltages require subsequent design.

## 2. Subsystem responsibilities

| ID | Subsystem | Engineering responsibility | Initial decision state |
|---|---|---|---|
| PWR | Power input/distribution | Supply loading, voltage conversion, protection, return paths, decoupling | Planned |
| MOT | Motor drive | Bidirectional switching, current paths, drive/brake/coast and fault behavior | Planned |
| SENS | Sensing | Transduction, conditioning, scaling, calibration and digital acquisition | Planned |
| CTRL | Control interface | GPIO, timing, command/state representation, diagnostics, fail-state policy | Planned |
| ACT | Actuation | Electrical and mechanical load requirements; driver compatibility | Planned |
| PCB | Interconnect/integration | Footprints, connectors, net assignments, layout, power and signal integrity | Planned |

## 3. Interface control register — initial draft

| Interface ID | Source → destination | Suggested signal/energy | To specify before design release |
|---|---|---|---|
| IF-01 | Source → PWR | DC input | Chemistry/model; minimum/nominal/maximum voltage, current capacity, connector, polarity |
| IF-02 | PWR → MOT | Motor rail | Nominal/range, peak current, ripple tolerance, return path |
| IF-03 | PWR → CTRL | Logic power rail | Nominal/range, startup behavior, current budget and decoupling |
| IF-04 | PWR → SENS | Sensor power rail | Noise tolerance, reference voltage, current demand |
| IF-05 | CTRL → MOT | Command, direction, enable or equivalent | Logic thresholds, timing, default/reset behavior, protocol |
| IF-06 | MOT → CTRL | Status/fault indication | Logic levels, fault semantics, timing and polarity |
| IF-07 | SENS → CTRL | Analog or digital feedback | Signal range, impedance, sampling, thresholds, protocol, pinout |
| IF-08 | CTRL ↔ higher-level compute | Optional data/control interface | Whether host is needed; protocol, voltage levels and startup dependencies |
| IF-09 | MOT → ACT | Motor/actuator power | Winding/actuator model, current, voltage, duty, connector, transient boundary |

All unspecified fields are TBD. No particular rail voltage, battery or MCU variant has been selected.

## 4. Power budget worksheet

For each candidate load, record its source datasheet, supply voltage range, idle/typical/maximum current, transient or startup current, duty cycle, and operating mode. Determine the worst plausible simultaneous operating case rather than summing unrelated modes arbitrarily. Apply conversion losses and design margin only after justifying assumptions.

| Load class | Rail ID | Voltage range | Nominal current | Peak current | Duty/mode | Evidence |
|---|---|---|---|---|---|---|
| Driver + motor(s) | TBD | TBD | TBD | TBD | TBD | Candidate selection pending |
| MCU/control | TBD | TBD | TBD | TBD | TBD | Candidate selection pending |
| Sensors/conditioning | TBD | TBD | TBD | TBD | TBD | Candidate selection pending |
| Optional host/actuators | TBD | TBD | TBD | TBD | TBD | Scope decision pending |

## 5. Candidate component record

For each evaluated component record: function, exact manufacturer/part number, revision of datasheet, recommended operating conditions, absolute maximum boundaries (not operating targets), model source/version, simulation-library pin mapping, footprint verification, power/thermal limits, alternatives, decision and rationale. A schematic symbol, model, footprint and physical device are distinct artifacts.

## 6. Design boundaries

- Low-voltage virtual circuit investigation only.
- External power, signal and mechanical interfaces remain open until their load requirements are defined.
- A design may be evaluated with ideal, equivalent-circuit or behavioral models. Model limitations must be kept with the results.
- PCB rules checks cannot independently demonstrate functional performance, thermal adequacy or safety.
- Future real-world assembly needs separate physical validation and appropriate safeguards.
