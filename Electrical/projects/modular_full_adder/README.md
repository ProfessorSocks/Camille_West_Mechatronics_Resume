# E09 — Modular Full Adder & Binary Arithmetic Circuit

**Field:** Electrical Engineering | **Supporting disciplines:** Computer Engineering, Digital Logic, Embedded Systems, Verification Engineering  
**Level:** Advanced project scope | **Status:** In progress — initial schematic symbol placed; simulation verification pending.

## Project overview
Design and verify a modular arithmetic circuit from individual logic gates in KiCad and ngspice. The planned progression is a half adder, one-bit full adder, four-bit ripple-carry adder, exhaustive functional verification, add/subtract operation, and carry-lookahead comparison.

## Engineering evidence
- [Engineering documentation](documentation.md)
- [Engineering calculations](calculations.md)
- [Engineering questions and answers](engineering_qa.md)
- [Generic AND test model](simulation/models/AND2.lib)
- [Verification plan](tests/README.md)

## Project organization
| Directory | Purpose |
| --- | --- |
| `schematics/` | Native KiCad projects, schematics and reusable sheets |
| `simulation/` | SPICE models, netlists and simulation configurations |
| `tests/` | Test vectors, verification scripts and actual pass/fail evidence |
| `images/` | Schematic screenshots, signal plots and annotated evidence |
| `exports/` | Exported schematic PDFs and other review artifacts |
| `user_notes/` | Learner's engineering notes |

## Current evidence and limitations
A 74LS08 gate symbol (unit U1A) was placed in the Schematic Editor. The learner reported KiCad 10.0.8. The model file is an instructional generic XSPICE implementation; it has not yet been validated in the learner's installation. No native schematic, passing simulation results or physical measurements are claimed at this checkpoint.

## Technical references
- [KiCad 10 Schematic Editor — simulation](https://docs.kicad.org/10.0/en/eeschema/eeschema.html)
- [ngspice manual — XSPICE mixed-mode and digital models](https://ngspice.sourceforge.io/docs/ngspice-45-manual.pdf)
