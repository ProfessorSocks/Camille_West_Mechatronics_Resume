# E09 — Modular Full Adder & Binary Arithmetic Circuit

**Field:** Electrical engineering | **Supporting disciplines:** Computer engineering, digital logic, embedded systems and verification engineering  
**Status:** In progress — initial test gate placed; gate-level simulation workflow pending validation.

## 1. Project summary
Build an arithmetic circuit gate by gate, verify the logic, and investigate architectural trade-offs. KiCad is the authoritative schematic environment; ngspice is the selected initial simulation engine.

## 2. Engineering objectives
- Derive and construct half-adder and one-bit full-adder logic.
- Develop a reusable full-adder interface and four-bit ripple-carry architecture.
- Exhaustively test all 512 input combinations against independent integer arithmetic.
- Extend the design to support addition and subtraction.
- Investigate carry-lookahead logic, logic depth and modeled timing.

## 3. Requirements and constraints
| Parameter | Design requirement |
| --- | --- |
| Operands | Two unsigned four-bit words for initial addition |
| Carry input | One binary bit |
| Outputs | Four result bits and final carry-out |
| Functional coverage | 512 distinct input combinations for the four-bit adder |
| Implementation | Gate-level schematic; reusable full-adder module |
| Verification | Independent integer reference and observed simulation outputs |
| Hardware | Optional extension; no physical testing required |
| Timing | Compare using consistent model assumptions, or explicitly theoretical logic depth |

## 4. Tools and methods
KiCad 10.0.8 (learner-reported), embedded ngspice simulation, XSPICE digital code models, and later possible C or Python verification tooling. The initial test uses a generic two-input AND gate model rather than a manufacturer's integrated-circuit model.

## 5. Engineering design — initial model validation
The selected schematic symbol is 74LS08 unit U1A. Signal pins are 1 and 2 (inputs) and 3 (output). The planned model maps these pins to A, B and Y of [AND2.lib](simulation/models/AND2.lib), respectively.

The model converts 0/5 V stimulus to event-based digital states using an ADC bridge; a digital AND gate computes the result; a DAC bridge converts the result back to a voltage. The model thresholds and delays are instructional assumptions, not 74LS08 electrical specifications. No separate power pins are required by this abstract model.

## 6. Engineering analysis
See [calculations.md](calculations.md) for planned verification coverage, model assumptions and future derivations. Boolean derivations and architecture-selection exercises will be documented after the learner completes them.

## 7. Implementation
| Item | Status | Evidence |
| --- | --- | --- |
| KiCad environment identified | Reported | Learner reported version 10.0.8 |
| Initial AND symbol placed | Observed | U1A placement shown in learner screenshot; source schematic not yet committed |
| Generic AND subcircuit | Implemented, unverified | [AND2.lib](simulation/models/AND2.lib) |
| Model assigned and pins mapped | Planned | Pending learner setup |
| Pulse-source test circuit | Planned | Pending construction |
| Half/full-adder and larger architectures | Planned | Not yet constructed |

## 8. Verification and results
| Verification item | Method | Acceptance criterion | Result |
| --- | --- | --- | --- |
| Generic AND model | Transient analysis | Correct stable states for all four input combinations | Not run |
| Half adder | Truth-table test | 4/4 cases pass | Not run |
| Full adder module | Truth-table test | 8/8 cases pass | Not run |
| Four-bit ripple-carry addition | Exhaustive independent comparison | 512/512 cases pass | Not run |
| Addition/subtraction | Mode and boundary tests | Expected arithmetic and flag behavior | Not run |
| Carry-lookahead | Functional and architecture comparison | Correct result and documented model assumptions | Not run |

## 9. Limitations and future work
The current model does not represent actual TTL or CMOS supply current, loading, detailed switching behavior or datasheet timing. Simulation outputs must not be reported as physical measurements. Future work includes model validation, schematic construction, test evidence, debugging, architectural comparison, and optional hardware validation.

## 10. References
- [KiCad 10 — Schematic Editor](https://docs.kicad.org/10.0/en/eeschema/eeschema.html)
- [ngspice user manual](https://ngspice.sourceforge.io/docs/ngspice-45-manual.pdf)
