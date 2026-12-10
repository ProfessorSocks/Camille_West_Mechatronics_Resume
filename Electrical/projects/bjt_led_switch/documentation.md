# Discrete NPN BJT LED Switch — Design and Simulation

**Field:** Electrical engineering / mechatronics | **Level:** Foundational  
**Status:** Three DC operating points simulated; no physical validation, independent redesign, or PCB.  
**Tools:** KiCad schematic editor and integrated ngspice.

## 1. Project summary
Investigated a low-side NPN transistor-controlled LED circuit using separate 5 V LED-supply and control sources. Changing the base resistor from 10 kΩ to 100 kΩ demonstrated a transition from saturation to forward-active operation. A 0 V control run demonstrated cutoff. **All values are simulation results or calculations derived from them, not physical measurements.**

## 2. Objectives
- Identify base, collector, and emitter functions in an NPN BJT switch.
- Calculate currents and voltage drops using Ohm's law, Kirchhoff's Current Law (KCL), and Kirchhoff's Voltage Law (KVL).
- Classify transistor regions from base–emitter and base–collector junction polarities.
- Verify power absorbed by circuit components against power supplied by the sources.
- Document design assumptions and limitations of generic simulation models.

## 3. Circuit architecture and requirements

| Ref | Component / parameter | Value or role |
| --- | --- | --- |
| V1 | LED supply | 5.0 V DC |
| V2 / CTRL | Control source | 0 or 5.0 V DC |
| R1 | LED current-limiting resistor | 330 Ω |
| D1 | LED schematic symbol | Built-in generic diode model, illustrative IS = 1e-13 A and N = 3 |
| Q1 | 2N3904 symbol | Built-in generic NPN BJT Gummel–Poon model |
| R2 | Base current-limiting resistor | 10 kΩ baseline; 100 kΩ reduced-drive case |
| GND | Common reference | 0 V |
| J1/J2 | External control / supply connectors | Excluded from SPICE simulation |

**LED branch:** V1+ → R1 → D1 anode → D1 cathode → Q1 collector → Q1 emitter → GND → V1−.  
**Base branch:** V2+ → R2 → Q1 base → Q1 emitter → GND → V2−.

ERC power flags identify supply nets; they are not voltage sources. Connector symbols were excluded from the simulated device netlist. SPICE pin mapping was checked for C/B/E and A/K terminal ordering.

## 4. Simulation method
The circuit was assembled in KiCad and simulated with ngspice DC operating-point analysis (`.op`). Generic models were used and connected to the named schematic terminals. The initial netlist required troubleshooting of connector inclusion and diode/model pin ordering. The analysis was rerun with V2 = 0 V, V2 = 5 V/R2 = 10 kΩ, and V2 = 5 V/R2 = 100 kΩ. The last run reported TEMP = TNOM = 27 °C.

## 5. Recorded results

| Operating case | V2 | R2 | Base voltage | Collector voltage | Base current | Collector current |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| Cutoff | 0 V | 10 kΩ | Not separately retained | 4.6504 V | Approximately 0 | 9.30 pA |
| Saturation | 5 V | 10 kΩ | 0.8327 V | 0.0879025 V | ≈416.728 µA | ≈8.95546 mA |
| Forward-active | 5 V | 100 kΩ | 0.811279 V | 1.71989 V | 41.8872 µA | 4.18872 mA |

Emitter voltage was 0 V in all three configurations because the emitter was grounded.

**Saturation check:** V_BE = +0.8327 V; V_BC = 0.8327 − 0.0879025 = +0.7447975 V. Both junctions forward-biased.  
**Forward-active check:** V_BE = +0.811279 V; V_BC = 0.811279 − 1.71989 = −0.908611 V. Base-emitter forward-biased, base-collector reverse-biased.  
**Cutoff observation:** With V2 at zero and no appreciable base drive, the LED branch carried only picoampere-scale model leakage. The collector did not sit at exactly +5 V because the diode/model determines the small leakage operating point.

## 6. Engineering analysis
See [calculations.md](calculations.md) for complete substitutions, units and independent checks.

The base path follows `V2 = V_R2 + V_BE` and `I_B = V_R2 / R2`. The LED path follows `V1 = V_R1 + V_LED + V_CE` and `I_R1 = V_R1/R1 ≈ I_LED ≈ I_C`. Transistor-current magnitudes satisfy `I_E = I_C + I_B`.

At 10 kΩ, the observed forced collector/base ratio was approximately 21.5. At 100 kΩ, the simulated forward-active ratio was 100.0. Neither value establishes real-device guaranteed gain.

At 10 kΩ, approximate power delivered by V1 and V2 together was 46.861 mW; summed component absorption agreed within rounding. The LED's absorbed *electrical* power includes energy converted to light and heat, not light alone.

## 7. Inference and verification
Increasing R2 tenfold reduced base drive approximately tenfold; collector current dropped from 8.955 mA to 4.189 mA, lowering the drop across R1 and raising the collector voltage. Terminal junction polarities—not the absolute collector current—distinguish saturation and forward-active operation.

The calculation cross-checks establish internal consistency of the modeled circuit. They do not prove that an actual 2N3904 or LED will produce the same values.

## 8. Limitations and future work
- No physical prototype, breadboard readings, PCB, thermal test, or model-to-hardware correlation.
- Manufacturer-specific 2N3904 and LED model data not incorporated; generic parameters have limited predictive fidelity.
- Static operating points do not establish switching speed, transient response, temperature behavior, or worst-case tolerance margins.
- Physical package pinout and footprint mapping remain to be independently checked before building.
- Independent 3.3 V-controlled / ~5 mA LED design challenge remains **not started**.
- Final cutoff review, systematic base-resistor sweep, native KiCad file export and screenshot evidence remain **pending**.
- The actual KiCad source files and recorded screenshots have not been committed to this repository.

## 9. Demonstrated competencies
Schematic capture, ERC troubleshooting, SPICE model/pin mapping, DC operating-point simulation, voltage/current path analysis, semiconductor operating-region classification, KVL/KCL and power-balance calculations. These are learning and simulation competencies rather than claims of hardware-validation proficiency.

## 10. Project files
- [README.md](README.md) — employer-facing summary.
- [calculations.md](calculations.md) — numerical design analysis and verification.
- [engineering_qa.md](engineering_qa.md) — selected guided engineering responses with qualifications.
- [images/README.md](images/README.md) — evidence inventory (images pending).
- [simulation/README.md](simulation/README.md) — native KiCad/SPICE files pending.

## 11. Sources
- [onsemi 2N3904 datasheet](https://www.onsemi.com/pdf/datasheet/2n3904-d.pdf) — real-device limits and electrical characteristics.
- [KiCad SPICE simulation](https://www.kicad.org/discover/spice/) and [official KiCad documentation](https://docs.kicad.org/) — workflow and model mapping.
- Alexander & Sadiku, *Fundamentals of Electric Circuits* — Ohm's law, KVL, KCL, electrical power.
