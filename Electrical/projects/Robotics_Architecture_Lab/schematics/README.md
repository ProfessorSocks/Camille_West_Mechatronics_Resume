# Native KiCad Schematics

This directory is for stand-alone circuit experiments and reusable subsystem schematic sheets. No native schematic is present yet.

## Planned progression
| Project / experiment | Purpose |
|---|---|
| DC source/load | Validate ideal resistor calculations and investigate source resistance |
| RC/RL/RLC | Examine energy storage, transient and frequency responses |
| Semiconductor switching | Compare diode, BJT and MOSFET behavior |
| Analog conditioning | Amplifiers, thresholds, filters and sensor interfaces |
| Power distribution | Source model, regulation, protection and decoupling |
| Motor drive | Motor equivalent circuit, switching current paths and direction control |
| Controller interface | Logic levels, sensor signals, command and fault interfaces |

For each implemented circuit, retain its native project/schematic, model assignment and referenced simulation/test evidence. Record the installed KiCad version. Complete board projects should remain self-contained in [pcb/](../pcb/README.md), with their associated schematics, board and project settings together, rather than splitting or duplicating related design files.
