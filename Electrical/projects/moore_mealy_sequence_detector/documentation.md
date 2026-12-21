# E10 — Engineering Documentation

**Status:** Initial requirements and one manual reference trace completed; circuit development and verification pending.

## 1. Engineering objective
Develop a gate-level Moore FSM and a Mealy FSM that recognize overlapping occurrences of `1011` in a serial input stream. Compare state storage, logic complexity and output timing while keeping the detection requirement equivalent.

## 2. Functional requirements
| ID | Requirement | Current status |
| --- | --- | --- |
| FR-01 | Accept binary serial input X sampled once per rising clock edge. | Planned |
| FR-02 | Indicate every occurrence of the ordered sequence 1011. | Manual reference trace completed; circuit pending |
| FR-03 | Recognize overlapping matches, including matches sharing a bit. | Manual reference trace completed; circuit pending |
| FR-04 | Do not indicate a match for a nonmatching input history. | Planned |
| FR-05 | Reset restores the initial state and discards partial matches. | Planned |
| FR-06 | Define legal encodings and behavior of unused encodings. | Planned |
| FR-07 | Implement distinct Moore and Mealy output architectures. | Planned |
| VR-01 | Validate simulation models before relying on gate/flip-flop behavior. | Planned |
| VR-02 | Compare equivalent input streams and report timing with explicit conventions. | Planned |

## 3. Interface and design assumptions
- X: one-bit serial input.
- Z: one-bit detection output.
- CLK: sampling clock, provisionally rising-edge triggered.
- RESET: returns state storage to its initial state; polarity and implementation to be selected and documented.
- D flip-flops and combinational logic are the planned implementation.
- Input stability near the active clock edge, voltage conventions, simulation model and propagation-delay assumptions are to be established before circuit verification.
- Functional detection events will be indexed by the final sampled bit; physical output timing will be evaluated separately for each architecture.

## 4. Initial design evidence
For the representative stream `1011011`, the manually identified occurrences end at samples 4 and 7. The occurrences share sample 4. This trace is an expected-behavior calculation, not a measured circuit result.

## 5. Architecture and implementation
State diagrams, transition tables, encoding choices, Boolean functions, K-maps and gate-level schematics will be added after independent derivation and design review. No final design is asserted at this checkpoint.

## 6. Verification and trade-offs
See [the verification plan](tests/README.md). Record test setup, actual traces, errors, corrections, final pass/fail status and limitations. The comparison will cover state count, flip-flop count, logic complexity, reset/recovery and modeled output timing.

## 7. References
- Stanford University, EE 121 Digital Design Laboratory, Lecture 8: [Clocked synchronous state machines](https://web.stanford.edu/class/ee121/handouts/lect08.pdf).
- Old Dominion University, EET 310, Chapter 8: [Sequence Detectors](https://www.lions.odu.edu/~rljones/310/homework/Chap8/EET%20310_Ch8_C_Sequence%20Detectors.pdf).
- KiCad 8 Schematic Editor documentation: [Simulation](https://docs.kicad.org/8.0/en/eeschema/eeschema.html). Installed version and specific models remain to be confirmed.
