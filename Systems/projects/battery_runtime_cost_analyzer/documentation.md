# Battery Runtime and Cost Analyzer

**Field:** Systems engineering | **Level:** Foundational, with optional intermediate embedded extension  
**Status:** Planned — project definition and verification plan documented; calculations, implementation and physical testing pending.

## 1. Project summary
Design, build and evaluate a low-voltage battery discharge measurement and analysis system for disposable AA or AAA cells. Combine a physical resistive load, manual electrical measurements, Python-based numerical analysis and operating-cost comparisons. An ESP32 logging subsystem is an optional extension, contingent on suitable measurement hardware.

## 2. Engineering objectives
- Characterize terminal voltage, load current, delivered charge and energy under controlled discharge conditions.
- Develop and validate a simplified battery model and quantify runtime prediction error.
- Implement Python software for processing time-series measurements and comparing cost per useful operating hour and delivered watt-hour.
- Establish traceable requirements, measurement procedures and acceptance criteria; distinguish measured, modeled, simulated and manufacturer-supplied results.

## 3. Requirements and constraints
| ID | Requirement or constraint | Preliminary specification |
| --- | --- | --- |
| R01 | Battery selection | Identifiable intact disposable AA or AAA cells; alkaline preferred, subject to actual manufacturer guidance |
| R02 | Safe electrical load | Rated resistive load; select resistance, power margin, cutoff voltage and wiring only after equipment and datasheet review |
| R03 | Measurement | Manual multimeter readings first; record cell identity, resistance, elapsed time, voltage, current or estimation method, temperature if available and observations |
| R04 | Software | Python first; validate calculations on synthetic datasets before processing physical measurements |
| R05 | Economic analysis | Compare equivalent service conditions using documented prices and usable runtime or delivered energy |
| R06 | Optional automation | ESP32 and embedded C++ only after sensing interface and calibration are verified; separately powered monitoring where practical |
| R07 | Resource constraint | Minimal budget; prioritize existing equipment; no unsupported assumption that holders, precision shunts or external ADCs are available |

Actual battery chemistry, model, condition, load values, instrument specifications, sampling intervals, cutoff and prices remain unconfirmed. Define numerical acceptance tolerances before experiments.

## 4. Tools and methods
Planned tools: digital multimeter, breadboard and rated components, secure battery holder if available, Python, KiCad/ngspice, and optionally ESP32 with Arduino IDE or PlatformIO. Raspberry Pi and Wokwi are available as optional development resources; neither is required for the initial physical experiment. Record actual hardware, software versions and measurement accuracy when selected.

## 5. Engineering design
Proposed functional architecture:

```text
Disposable cell → rated resistive load
        ↓ terminal voltage / load measurements
Manual multimeter + timestamped observations
        ↓ measurement records (CSV)
Python validation → current/power → charge/energy integration
        ↓
Runtime/model comparison → operating-cost analysis → report
```

The initial design uses a known resistive load and manual voltage measurement. Current may be calculated from measured load resistance and voltage across it, or independently measured with a correctly configured series ammeter. An optional two-load experiment estimates apparent internal resistance using a simplified Thévenin model; this estimate is condition-dependent. Optional automated logging will be treated as a separate subsystem with validated sensing and power interfaces.

## 6. Engineering analysis
See [calculations.md](calculations.md) for planned equations, units, assumptions and the calculation status. No project-specific numerical results are available yet.

## 7. Implementation
Planned sequence: identify batteries and equipment; measure open-circuit voltage; design and safely test the load; establish the measurement protocol; implement and test Python analysis; collect discharge data; evaluate the economics; optionally automate logging. Native schematics, source code, data and plots will be added only when produced.

Safety: confirm polarity, chemistry, load ratings, meter configuration and manufacturer-supported termination conditions before energizing. Never short, recharge or intentionally over-discharge disposable cells, or place an ammeter directly across a battery. Use secure connections, supervise discharge tests, disconnect during breaks and record rest intervals. Stop for abnormal heat, swelling, leakage or behavior.

## 8. Verification and results
| Verification item | Method | Acceptance criterion | Result |
| --- | --- | --- | --- |
| R01–R02: battery and load | Review cell datasheet, measured resistance, predicted current and resistor dissipation | Document allowable load/cutoff, rated components and safe wiring before energizing | Pending |
| R03: measurement protocol | Review measurement setup and time-series records | Required fields present; meter limitations and sampling procedure documented; no unmarked interruptions | Pending |
| R03: load behavior/model | Compare predicted current and terminal voltage against measurements | Quantify differences using predeclared instrument-based tolerances; report apparent internal resistance with test conditions | Pending |
| R04: Python analysis | Test synthetic datasets with independently calculated reference results | Correct charge, energy and runtime within declared numerical tolerance; invalid inputs handled according to documented rules | Pending |
| R04: physical discharge | Collect controlled voltage/time records and compare predictions to observations | Record actual endpoint or mark test incomplete; distinguish measured runtime from extrapolation | Pending |
| R05: economics | Independently recompute cost ratios; review comparison assumptions | Consistent service conditions, relevant cost basis and documented uncertainty | Pending |
| R06: optional automated logging | Compare logger readings against multimeter, verify timestamps and safe interface | Meet declared calibration/error criteria; disclose missing hardware or failed checks | Pending / optional |

No experimental values, completed tests, verified software outputs or cost savings are claimed. Tolerances are to be specified using the actual hardware and analysis requirements; no numerical tolerance has been invented.

## 9. Limitations and improvements
Battery capacity and voltage vary with discharge conditions; nominal voltage or capacity alone does not establish usable runtime. A fixed internal-resistance model is an approximation. Interrupted tests require recorded recovery intervals. A short test cannot establish full measured runtime; manufacturer data or extrapolation must be labeled separately. Individual cell measurements do not establish brand-wide performance. If automation hardware is unavailable, retain manual measurements and optionally simulate the logger separately.

## 10. Demonstrated competencies
No project-specific learner responses, completed calculations or demonstrated implementation competencies have been recorded. Intended competencies include circuit analysis, measurement uncertainty, numerical integration, Python verification, systems integration and economic trade studies. See [engineering_qa.md](engineering_qa.md) for the future verified assessment record.

## 11. Project files
| Path | Purpose |
| --- | --- |
| [calculations.md](calculations.md) | Equations, assumptions and future engineering calculations |
| [engineering_qa.md](engineering_qa.md) | Selected verified learner responses when available |
| [schematics/](schematics/) | Native KiCad electrical design files |
| [simulations/](simulations/) | Circuit and optional embedded simulation files |
| [software/](software/) | Python analysis and optional embedded C++ source |
| [data/](data/) | Measurement records and separately labeled synthetic/manufacturer datasets |
| [tests/](tests/) | Software and system verification scripts and records |
| [images/](images/) | Actual circuit photographs, screenshots and result graphs |

Artifact directories are currently placeholders, not evidence of implementation. Instructional notes and flashcards are maintained separately from this employer-facing report.

## 12. References
Planned technical references (not evidence that testing has occurred):
- Alexander and Sadiku, *Fundamentals of Electric Circuits*.
- Horowitz and Hill, *The Art of Electronics*.
- Sullivan, Wicks and Koelling, *Engineering Economy*, 16th ed.
- Plett, *Battery Management Systems, Volume I: Battery Modeling* (transferable equivalent-circuit principles only; not an alkaline-cell validation).
- Energizer, *Alkaline Battery Handbook and Application Manual*; actual selected cell datasheet to be recorded before testing.
- [Python documentation](https://docs.python.org/3/)
- [Espressif ESP-IDF documentation](https://docs.espressif.com/projects/esp-idf/en/latest/esp32/)
- [KiCad documentation](https://docs.kicad.org/)
- [ngspice documentation](https://ngspice.sourceforge.io/docs.html)

Next checkpoint: identify available cells, datasheets, load components, meter specifications and secure connections; then establish the safe measurement procedure.
