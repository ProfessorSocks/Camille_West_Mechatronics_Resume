# Discrete NPN Transistor LED Switch — KiCad/SPICE Validation

**Discipline:** Electrical Engineering / Mechatronics · **Level:** Foundational  
**Status:** Three DC operating points simulated and analytically cross-checked. Independent redesign and physical validation remain incomplete.

## Project at a glance

Designed and analyzed a low-side LED switching circuit using a 2N3904-labeled NPN BJT, two resistors, a diode LED, and independent 5 V supply and control sources. Used KiCad's schematic editor and integrated ngspice DC operating-point analysis to study **cutoff**, **saturation**, and **forward-active** operation. The transistor and LED used **generic built-in SPICE models**; results are simulation predictions, not manufacturer-specific or physical measurements.

**Key verified observations**

| Test | CTRL | R2 | Base current | Collector current | Collector voltage | Region |
| --- | ---: | ---: | ---: | ---: | ---: | --- |
| A — OFF | 0 V | 10 kΩ | Approximately zero | 9.30 pA | 4.6504 V | Cutoff |
| B — ON | 5 V | 10 kΩ | ≈416.7 µA | ≈8.955 mA | ≈0.0879 V | Saturation |
| C — Reduced drive | 5 V | 100 kΩ | 41.8872 µA | 4.18872 mA | 1.71989 V | Forward-active |

The region classification is based on **base–emitter and base–collector junction polarities**, not on LED brightness alone.

## Engineering work demonstrated

- Built and debugged a KiCad BJT switch schematic, including power/control nets, connector symbols, SPICE sources, and model pin mappings.
- Used Kirchhoff's voltage/current laws and Ohm's law to independently check simulated currents and node voltages.
- Evaluated collector/base current, forced beta, resistor and transistor dissipation, and steady-state energy balance.
- Changed a single parameter (R2) to investigate how base drive affects switching behavior.

**Documentation:** [Project design record](documentation.md) · [Calculations and result checks](calculations.md) · [Selected engineering reasoning](engineering_qa.md)

## Project boundaries

This is a **simulation-validated educational circuit**, not a physically tested design. The actual KiCad project and screenshots are maintained outside this repository until exported and reviewed; no native design files or image evidence are claimed here. Pinout verification, device-specific modeling, tolerance analysis, physical testing, and a separate 3.3 V independent design challenge remain future work.

**Tools:** KiCad schematic editor, KiCad integrated ngspice simulator.  
**Relevant references:** [onsemi 2N3904 datasheet](https://www.onsemi.com/pdf/datasheet/2n3904-d.pdf) · [KiCad simulation documentation](https://www.kicad.org/discover/spice/)
