# Verification and Test Plan — Draft

## Bench phase (disconnected from thermostat)
1. Confirm rack/pinion pitch compatibility and guide travel without binding.
2. Measure displacement vs commanded actuator movement in both directions.
3. Measure positioning error and repeatability over selected target positions.
4. Test reversals, backlash, and missed commands/steps.
5. Exercise end-stop/limit detection and controlled-stop behavior at low force.
6. Interrupt Home Assistant/network; check that local safety logic remains effective.
7. Restart the ESP32/power; verify no uncontrolled movement.
8. Simulate feedback failure and mechanical resistance without intentionally damaging components.
9. Check accessible manual disengagement and recovery.

## Thermostat installation phase
Only proceed after confirming mounting and force constraints. Start with small, low-force, supervised motions, verify stops and manual access, then test the entire useful range.

## Evidence table
| Test ID | Requirement | Setup / command | Expected | Observed | Result |
|---|---|---|---|---|---|
| T-01 | SYS-01 | TBD | TBD | Not tested | Pending |
| T-02 | SYS-02 | TBD | TBD | Not tested | Pending |
| T-03 | SYS-04 | TBD | TBD | Not tested | Pending |
| T-04 | SYS-05 | TBD | TBD | Not tested | Pending |
| T-05 | SYS-07 | TBD | TBD | Not tested | Pending |
| T-06 | SYS-08 | TBD | TBD | Not tested | Pending |

Use actual measured observations and recorded test conditions. A passing simulation is not physical validation.

## Verification gates (2026-12-18)
1. Identify thermostat and measure stroke, slider force, mounting envelope and existing manual control.
2. Document motor-selection trade study using actual mechanical requirements and rated components.
3. Bench-test mechanism with a dummy slider before thermostat installation.
4. Predefine positions, approach directions, number of trials, error metric, repeatability tolerance and pass/fail criteria; record actual measured displacements.
5. Verify independent travel limiting, motor disable, startup safety, simulated loss of position information, reset and network loss.
6. Test manual override, obstruction/fault response and non-damaging attachment.
7. Only then conduct supervised, low-force tests on the real thermostat.

Record exact conditions and failures. If position is inferred only from command history, call it estimated, not measured.
