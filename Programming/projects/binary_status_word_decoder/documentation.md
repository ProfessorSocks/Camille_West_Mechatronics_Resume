# Binary Status-Word Decoder — Engineering Documentation

## Objective
Develop and verify a C11 subsystem for eight independent Boolean device-status flags stored in a `uint8_t`.

## Current status
Project scaffold created. VS Code Microsoft C/C++ extension reported installed; GCC, Clang and GDB were not found in the user's PowerShell session. Native compiler setup pending.

## Planned requirements
- Encode and decode all eight flags.
- Set, clear, and toggle individual flags while preserving unrelated bits.
- Exhaustively verify all 256 input values and encode/decode consistency.
- Compile with warnings enabled (`-std=c11 -Wall -Wextra -Wpedantic -Wconversion`).

## Design and interfaces
Pending review of the proposed bit assignments and function interfaces.

## Verification evidence
No code compiled or tests executed yet. Test counts, pass/fail results and diagnostics pending.

## Limitations
Software simulation only; no physical hardware or safety-controller validation.

## Directory organization
`src/`, `include/`, and `tests/` are reserved for C implementation and verification. `cad/`, `drawings/`, `exports/`, `images/`, and `user_notes/` are retained from the portfolio template; mechanical artifacts are not required for this software project.
