# E10 — Verification Plan

**Status:** Planned circuit verification; one independent manual expected-behavior trace is recorded in [calculations.md](../calculations.md).

| Test ID | Requirement | Test intent | Expected evidence | Status |
| --- | --- | --- | --- | --- |
| T01 | FR-02 | Single complete target | Match at target completion | Not run |
| T02 | FR-03 | Overlap with shared input sample | Both matches recognized | Not run |
| T03 | FR-04 | Streams without target | No false detections | Not run |
| T04 | FR-02, FR-04 | Repeated prefixes and near matches | Reference and detector agree | Not run |
| T05 | FR-05 | Reset during partial match | Prior partial match is discarded | Not run |
| T06 | FR-06 | Unused state encodings, if applicable | Documented recovery behavior | Not run |
| T07 | VR-01 | Isolated gate and D flip-flop tests | Valid model behavior and mappings | Not run |
| T08 | VR-02 | Equivalent stimulus for both architectures | Correct functional events and explained timing differences | Not run |
| T09 | FR-02–FR-04 | Bounded exhaustive sequences, if practical | Reference comparison with stated sequence length and reset assumptions | Not run |

For each test, capture stimulus, initial condition, expected events, actual output and applicable state signals, simulator/version/model, timing convention, pass/fail, and evidence filename. A bounded exhaustive test is not a proof of correctness for all arbitrarily long streams. Supplement it with transition-table review and logical reasoning.
