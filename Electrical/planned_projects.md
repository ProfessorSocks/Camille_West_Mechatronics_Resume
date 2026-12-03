# Electrical Engineering — Planned Projects

Develop practical circuit design, simulation, PCB layout, power electronics, and motor-control skills for embedded and robotic systems.

All entries are proposed work, not claims of completed projects. Check off a project only after documenting its implementation and verification. Simulation and physical testing will be identified separately. The order within each stage is a suggested learning sequence.

## Foundational

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| E01 | MOSFET low-side load switch | Gate drive, switching losses, inductive flyback, component ratings | KiCad schematic, SPICE waveforms, resistor and MOSFET selection; verify switching and flyback behavior with a current-limited low-voltage load. |
| E02 | Sensor signal-conditioning circuit | Voltage dividers, op-amps, RC filtering, ADC input limits | Design and simulate a low-pass filter and amplifier; compare calculated cutoff, gain, and measured or simulated frequency response. |
| E03 | Multiplexer-based sensor interface | Digital selection, truth tables, analog input constraints | Schematic and truth table; verify channel selection and quantify settling time or switching errors. |

## Intermediate

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| E04 | Protected 5 V regulated power board | Regulator sizing, decoupling, reverse-polarity protection, thermal and power budgets | KiCad PCB, BOM, ERC/DRC reports; simulate where supported and test output regulation, ripple and temperature under safe loads if fabricated. |
| E05 | Encoder and motor driver interface PCB | PWM, H-bridge interfaces, current sensing, grounding, noise | Low-voltage PCB with a rated driver IC, encoder connectors and test points; verify direction, speed commands, current limits and fault response. |

## Advanced

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| E06 | Battery-powered robot power distribution board | Power budgeting, fusing, voltage monitoring, connector and trace sizing | Design around a protected commercial battery pack; calculate worst-case loads and verify voltage drop and protection using a current-limited bench supply. |
| E07 | Embedded sensor and actuator controller PCB | Microcontroller integration, communications, power integrity, PCB layout | Schematic, board, firmware interface specification, manufacturing files and bring-up plan; verify sensor acquisition, actuator outputs and communications. |

## Flagship

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| E08 | Mobile robot electronics subsystem | Electrical architecture and subsystem integration | Integrate E05–E07 as appropriate into the Systems flagship; deliver wiring diagrams, power budget, interface definitions, test reports and revision history. |

## Suggested starting point

E01 is a practical progression from the documented [transistor NOR gate](projects/nor_gate/documentation.md) and [pull-down resistor](projects/pull-down_resistor/documentation.md) projects. E04–E05 are the next portfolio milestones. Use low-voltage, current-limited bench power for early prototyping.

## Documentation expectations

For each project, record objectives, requirements, design alternatives, assumptions, calculations, implementation files, test procedures, actual results, limitations, and revisions. Include a concise summary of what was learned. Define numerical acceptance criteria before testing; do not report unmeasured results as achieved.

## Technical references

- [KiCad — SPICE simulation](https://www.kicad.org/discover/spice/)
- [KiCad — schematic editor documentation](https://docs.kicad.org/8.0/en/eeschema/eeschema.html)
