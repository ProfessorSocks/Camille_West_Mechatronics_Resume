# EGG 203 — Team ESP32 Lightbulb Logic System

**Field:** Systems engineering  
**Project type:** UNLV EGG 203 team midterm project, Fall 2026  
**Role:** Technical lead  
**Status:** Team project reported completed; original circuit, code and test records not recovered.

## 1. Objective and scope

Collaborate on a small ESP32-controlled lightbulb/LED logic demonstrator. The reported concept used OR logic to determine the output from two input conditions. The project provided practice in coordinating hardware, software and team responsibilities.

This entry describes my own contributions and the team's reported project scope, rather than claiming sole authorship of the full implementation.

## 2. Functional design

| Element | Intended function |
| --- | --- |
| Inputs | Two binary input conditions |
| Controller | ESP32 |
| Logic | Logical OR |
| Output | LED/lightbulb demonstration |

For a two-input OR function:

$$Y = A \lor B$$

| A | B | Expected output Y |
| ---: | ---: | ---: |
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

This truth table describes the intended logical behavior, not recovered measured or simulated test results. The specific input components, pin assignments and final code have not been verified.

## 3. Individual contribution and coordination

As technical lead, I helped propose the technical approach and coordinated work across the coding, making and wiring roles. The earlier course reflection records team roles, regular meetings and communication, and highlights the need to integrate and test the circuit together earlier.

My contribution focused on technical planning, communicating responsibilities, connecting subsystem work and reflecting on improvements to our development process. Exact individual code changes and circuit ownership need the original team artifacts to substantiate.

## 4. Verification and reflection

| Item | Evidence status |
| --- | --- |
| Technical lead role | Recorded in course reflection |
| Team project participation and coordination | Recorded |
| ESP32/OR logic concept | Recorded in project audit and reflection context |
| Final presentation or submission | Reported completed; original not recovered |
| Truth-table test results | Not recovered |
| Electrical measurements or final source code | Not recovered |

A stronger verification process would allocate time for subsystem checks, test every OR truth-table combination and establish shared completion criteria before the final presentation. Earlier integration and clearer progress checks were identified as lessons for future team projects.

## 5. Skills demonstrated

Team leadership, technical communication, functional decomposition, embedded logic, hardware/software coordination, integration planning, project management and reflective process improvement.

## 6. Project records and artifacts

Source records: October 12, 2026 EGG 203 ESP32 project discussion; November 26 EGG 203 final reflection planning and related course reflection records. Original presentation, assignment, schematic, team code, photographs and test results were not recovered. Any future publication of team materials should credit contributors and respect course and team permissions.
