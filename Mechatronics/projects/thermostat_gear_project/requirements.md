# Requirements Register — Preliminary / Not Baselined

Every **TBD** value must be measured or chosen before the associated requirement can be independently verified.

| ID | Draft requirement | Acceptance / verification method | Status |
|---|---|---|---|
| SYS-01 | Actuator shall move the thermostat's slider over the approved useful range. | Measure usable travel; compare commanded and achieved positions. | TBD |
| SYS-02 | Actuator shall position the slider within an agreed tolerance. | Repeated position measurements in both travel directions. | TBD |
| SYS-03 | Actuator shall not apply excessive force to the slider or mount. | Determine safe force limit; bench-test force/current and limiting method. | TBD |
| SYS-04 | Travel shall remain within mechanically safe limits. | Verify limit detection and mechanical protection, including calibration failures. | TBD |
| SYS-05 | Operator shall retain a practical manual-control or release method. | Demonstrate manual override and recovery. | TBD |
| SYS-06 | ESP32 shall accept authorized position commands and report actual/estimated status. | Test commands, state reporting and disagreement handling. | TBD |
| SYS-07 | Home Assistant shall provide requested user control and state feedback. | Test expected entities/commands on local network. | TBD |
| SYS-08 | Loss of communications or controller reboot shall produce a defined safe state. | Simulate disconnections, resets, and power restoration. | TBD |
| SYS-09 | Mechanism shall mount without unacceptable damage to thermostat or wall. | Fit, clearance, reversibility, and inspection. | TBD |
| SYS-10 | Design shall avoid making unverified claims of actual temperature regulation. | Distinguish slider position from measured room temperature/thermostat behavior. | TBD |

**Requirements are proposals, not user-approved specifications.** Define exact acceptance thresholds (millimeters, seconds, newtons, repeatability, and test counts) collaboratively.

## Selected scope and measurement-first requirements (2026-12-18)
The earlier SYS-01–SYS-10 remain drafts, not baselined specifications.

| ID | Preliminary requirement or needed evidence | Acceptance status |
|---|---|---|
| TH-01 | Identify thermostat make/model and what slider controls | Model/photo/manual TBD |
| TH-02 | Characterize useful stroke and direction in mm | Measure repeatedly; TBD |
| TH-03 | Characterize breakaway/running force and variation along travel | Safe non-destructive measurement TBD |
| TH-04 | Maintain non-damaging mounting and accessible manual override | Prototype and test TBD |
| TH-05 | Move to commanded slider positions with repeatable measured outcomes | Error tolerance, direction, sample size TBD |
| TH-06 | Limit force and motion independently of uncontrolled software commands | Limits and fault tests TBD |
| TH-07 | ESP32 shall execute validated commands and report position certainty/faults | Interface/test TBD |
| TH-08 | Home Assistant shall command position without overriding local safety | Network/offline test TBD |
| TH-09 | Startup, network loss and power restoration shall not cause uncontrolled motion | Defined states and bench tests TBD |
| TH-10 | Preserve normal thermostat function and manual operation | Supervised installed test TBD |

Do not equate motor-command resolution with absolute position accuracy. Do not claim thermostat temperature accuracy from slider displacement alone. Establish numeric acceptance thresholds before testing.
