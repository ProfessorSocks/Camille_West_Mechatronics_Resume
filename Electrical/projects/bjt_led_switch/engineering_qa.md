# BJT LED Switch — Selected Engineering Reasoning

The following are examples of user-submitted answers during guided analysis, with reviewer notes. They are educational evidence, not a claim of independent hardware testing or universal topic mastery.

## Ohm's law — LED branch
**Question:** What current flows through 330 Ω with 3 V across it?

> I = V/R = 3.0V/330ohms = 0.00909 amps or 9.09 milliamps

**Verification:** Correct.

## Base resistor voltage and current
**Question:** Given 5 V source and measured V_BE = 0.8327 V, find the voltage across R2.

> 4.1673

**Verification:** Correct, in volts.

**Question:** At R2 = 10 kΩ, calculate the base current.

> I = V/R = 4.1673/10000 = 0.41673 mA

**Verification:** Correct.

**Question:** Predict base current if R2 doubles to 20 kΩ and the junction voltage is assumed constant.

> I = V/R = 4.1673/ 20000 = 0.2083 mA. It has a lower base current to control the collector current

**Verification:** Correct under the stated constant-junction-voltage assumption. In an actual modified circuit V_BE may also shift.

## Current conservation
**Question:** R1 and LED are in a single steady-state series branch. If R1 current is 6 mA, what passes through the LED?

> 6 mA because KCL. the current going in cannot disappear so all of it must exit out the other side

**Verification:** Correct KCL reasoning.

**Question:** Find emitter current for I_C = 7.0 mA and I_B = 0.3 mA.

> 7.0 + 0.3 = 7.3mA

**Verification:** Correct.

## Forced collector/base ratio
**Question:** Use I_C = 8.955 mA and I_B = 0.417 mA.

> Beta.forced = I.collector / I.base = 8.955/0.417 = 21.47

**Verification:** Correct for the rounded example. Forced ratio is not intrinsic forward-active gain.

## Transistor power
**Question:** Find collector-emitter power for V_CE = 0.0879 V and I_C = 0.008955 A.

> P.ce = 0.0007871 = 0.7871 mW

**Verification:** Correct.

**Question:** Find base-emitter power for V_BE = 0.8327 V and I_B = 0.000417 A.

> P.be = 0.0003472 = 0.3472 mW

**Verification:** Correct.

**Question:** What happens to P_CE if voltage increases at constant current?

> it would increase proportionally. Ex. P.ce = V.ce * I.c . P1.ce = 2 * 0.5 = 1 W ; P2.ce = 8 * 0.5 = 4 W. It would likely get hotter due to more power.

**Verification:** Correct subject to constant-current condition.

## KVL voltage redistribution
**Question:** In a simplified 5 V supply/resistor/transistor loop, resistor drop falls from 4 V to 2 V. What happens to the transistor voltage?

> 5v = 4v + x; x = 1. 5v = 2v + x ; x = 3v. X stands for V.transistor

**Verification:** Correct for the stated two-component loop. The actual LED circuit adds a diode drop.

## Limitations of this evidence
The guided study also included initial incorrect assumptions and uncertainty about transistor regions, junction bias, and semiconductor resistance. This selection records responses verified as correct but does not imply all BJT concepts have been independently mastered.
