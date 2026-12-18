# E09 — Engineering calculations

**Status:** Initial verification coverage and generic model assumptions documented; logic derivations and results pending.

## 1. Given parameters and units
| Parameter | Symbol | Value |
| --- | --- | --- |
| Operand width | n | 4 bits |
| Operand input count | 2n | 8 bits |
| Carry input count | c | 1 bit |
| Logic-zero stimulus | V_L | 0 V |
| Logic-one stimulus | V_H | 5 V |
| ADC low / high thresholds | — | 1.5 V / 3.5 V |
| Generic gate rise/fall delay | t_pd | 10 ns each |
| DAC rise/fall transition time | — | 1 ns each |
| Test output load | R_L | 100 kΩ |

The electrical values are chosen simulation assumptions, not manufacturer-measured parameters. The DAC transition and ADC threshold behavior also affect observed waveform timing.

## 2. Verification coverage
For independent binary inputs, the number of combinations is 2 raised to the number of input bits. For the planned four-bit adder, 2^(2n+c) = 2^9 = 512 combinations. The independent reference will use integer arithmetic rather than duplicating the circuit Boolean expressions.

## 3. Derivations and results
Half-adder and full-adder Boolean equations, multi-stage carry derivations, overflow/subtraction interpretation, and ripple-carry versus carry-lookahead timing/depth calculations are pending learner completion. No assessed derivations are recorded as completed yet.

## References
- [ngspice user manual — XSPICE](https://ngspice.sourceforge.io/docs/ngspice-45-manual.pdf)
