# Functional verification plan

**Status:** Planned; no observed output values or pass/fail counts have been collected.

## Single-gate simulation qualification
Apply two pulse sources to the generic AND model and observe the output at stable sample times. Record predictions before running the simulation. Use four samples at 0.5, 1.5, 2.5 and 3.5 µs (input combinations 00, 10, 01, 11).

## Arithmetic verification
- Half adder: all 4 input combinations.
- Full adder: all 8 input combinations.
- Four-bit adder: all 512 combinations of A, B and carry-in, checked against an independent integer reference.
- Adder/subtractor and carry-lookahead: determine applicable functional and boundary cases as designs are developed.

Store actual vectors, independent reference code, observed outputs and mismatch reports here. A passing software-only reference test does not establish that the KiCad schematic simulates correctly.
