# E10 — Engineering Calculations

**Status:** Initial manual sequence trace documented. Project-specific state encodings, Boolean functions, K-maps, gate counts and timing calculations are pending.

## 1. Initial quantities
| Quantity | Symbol | Value |
| --- | --- | --- |
| Target pattern | — | 1011 |
| Pattern length | m | 4 bits |
| Serial input | X | 0 or 1 |
| Detection output | Z | 0 or 1 |
| Sample position | k | One-based integer index |

## 2. Manual overlap reference
Input stream: `1011011`.

| Window positions | Window | Expected detection at final sample |
| --- | --- | --- |
| 1–4 | 1011 | Yes |
| 2–5 | 0110 | No |
| 3–6 | 1101 | No |
| 4–7 | 1011 | Yes |

Two matches are expected at positions 4 and 7. Sample 4 participates in both matches. This is a manually checked functional reference, not a simulated result or a claim about output propagation timing.

## 3. Mealy abstract-state completeness
The guided Mealy design uses four abstract states with two possible inputs each, so the table specifies 4 × 2 = 8 state/input combinations. The [complete transition table](diagrams/mealy_state_diagram.md) defines all eight. This is an abstract completeness check, not an implementation verification.

## 4. Moore abstract-state completeness
The Moore design has five states with two possible inputs each, so the [transition table](diagrams/moore_state_diagram.md) defines 5 × 2 = 10 combinations. Compared to the Mealy diagram, the Moore design includes one additional detection state. This is an abstract completeness check, not a circuit test.

## 5. Manual behavioral trace — 101011
Initial state R in both designs; one binary input per sample.

| Sample | Input X | Mealy next state | Moore next state | Logical detection event |
| ---: | ---: | --- | --- | ---: |
| 1 | 1 | A | A | 0 |
| 2 | 0 | B | B | 0 |
| 3 | 1 | C | C | 0 |
| 4 | 0 | B | B | 0 |
| 5 | 1 | C | C | 0 |
| 6 | 1 | A | D | 1 |

Camille independently identified the state sequence through sample 4 and both detection-state outcomes at sample 6 using the reference transition table. The target occurs at positions 3–6. These are logical event indices, not electrical waveform timestamps.

## 6. Future derivations
Add learner-derived state encodings, complete tables, next-state and output equations, K-map groupings, state recovery decisions, bounded test coverage, clock and delay assumptions, and measured/model-based architecture comparisons as those activities are completed.
