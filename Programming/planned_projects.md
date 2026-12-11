# Programming — Planned Projects

Develop programming proficiency through small, cumulative projects emphasizing problem solving, algorithms, data structures, language fundamentals, debugging, and testing. This field focuses on programming skills and reusable code; larger software applications and embedded system integration remain in the [Software field folder](../Software/planned_projects.md).

All entries represent proposed work, not claims of completed projects. Check off a project only after documenting its implementation and verification. Add projects to the appropriate difficulty table.

## Foundational

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| P01 | Engineering unit converter | Python; variables, numeric types, functions, input validation | Build a command-line converter for length, angle, temperature and rotational speed; test known conversions, round trips and invalid inputs; document units and rounding. |
| P02 | Motor temperature monitor — tested refactor | Python; conditionals, loops, functions, boundary testing | Extend the existing motor_monitoring lab without replacing its original work; separate classification from input/output, add tests at the documented mode thresholds and invalid inputs, and verify shutdown terminates processing. Simulated data only. |
| P03 | Sensor reading statistics | Python; lists, dictionaries, iteration, CSV, exceptions | Read synthetic sensor readings from CSV and calculate count, mean, min, max and range; test empty files, malformed rows and known datasets; report units and missing-data policy. |
| P04 | Binary status-word decoder | C; integer types, bitwise operations, masks, functions | Encode and decode an 8-bit simulated device status word; use fixed-width unsigned types; test all 256 inputs and independent flag changes. Compile with warnings enabled. |

## Intermediate

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| P05 | Fixed-capacity circular buffer | C; arrays, pointers, structs, modular interfaces | Implement enqueue/dequeue/peek with an explicit full-buffer policy; test empty, full, wraparound and invalid arguments; run memory checks with available compiler sanitizers. |
| P06 | Virtual machine-component library | C++; classes, encapsulation, constructors, composition | Model configurable motor, encoder and gear-ratio objects using synthetic data; separate interfaces from implementation; test units, invalid configuration, invariants and known calculations. No device I/O. |
| P07 | Numerical equation solver | Python; functions, iteration, numerical error, algorithm comparison | Implement bisection and a bracketed or safeguarded comparison method for scalar equations; test known roots, invalid brackets, non-convergence and stopping tolerances; plot or tabulate convergence. |
| P08 | Search and sort benchmark | Python; algorithms, complexity, reproducible benchmarking | Implement linear and binary search plus insertion and merge sort; test duplicates, empty and sorted inputs; compare operation counts and timing on seeded datasets; distinguish measured performance from asymptotic complexity. |

## Advanced

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| P09 | Grid pathfinding algorithm comparison | Python; graphs, queues, heaps, BFS, Dijkstra and A* | Implement planners over a synthetic grid; test obstacles, unreachable goals, nonnegative edge costs and optimality against a reference; compare runtime and explored nodes using an admissible heuristic for A*. |
| P10 | Streaming packet parser | C or C++; finite-state parsing, binary representation, checksums, defensive coding | Define a bounded toy packet format with length and checksum; implement incremental parsing, recovery and payload validation; test fragmented, corrupt, oversized and back-to-back packets with sanitizers where available. |
| P11 | Fixed-step dynamic simulation | Python; numerical integration, modular code, error analysis | Implement Euler and a higher-order integration method for a simulated mass-spring system; compare against an analytical reference, vary time step, and report error and stability limitations; no live hardware control. |
| P12 | Concurrent producer-consumer queue | C++ or Python; synchronization, bounded queues, timeouts, clean shutdown | Create a thread-safe bounded queue and synthetic producer/consumer workload; verify ordering, full/empty behavior, shutdown and absence of lost or duplicated items under stress; document concurrency limitations. |

## Flagship

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| P13 | Engineering calculation library and CLI | Python; package design, unit-aware APIs, numerical algorithms, regression testing | Integrate validated calculation functions for units, gears, basic circuits and numerical roots; keep formulas modular with explicit assumptions; publish package, CLI, documentation and automated regression tests. No engineering certification claims. |
| P14 | Robot navigation algorithm toolkit | Python; graph algorithms, reusable interfaces, reproducible benchmarks | Extend P09 into a library with configurable grid maps, planners and benchmark harness; test deterministic outputs, path validity, costs and failure cases; provide example maps and comparison report. Simulation only. |
| P15 | Portable embedded algorithms library | C/C++; interfaces, bounded memory, binary data, build systems, test automation | Combine reusable bit flags, circular buffers and packet parsing from P04/P05/P10; define capacity and error contracts; deliver host-side tests, compiler warnings, sanitizers where supported and a portable build. Device deployment is optional. |
| P16 | Engineering experiment analysis toolkit | Python; data pipelines, statistics, numerical methods, packaging, testing | Combine CSV ingestion, validation, descriptive statistics, uncertainty-aware summaries and repeatable reports; use synthetic and approved public datasets; test missing data and known reference cases; archive sample inputs and reproducible output. |

## Suggested starting point

Begin with Python P01–P03, then introduce C with P04; continue to C++ after basic C and functions. Advanced and flagship entries are optional later milestones; choose one flagship at a time. P02 is a planned extension of the existing motor monitoring lab, not a claim that the new tests have been completed.

Prioritize small programming exercises and projects that build a strong understanding of variables, types, control flow, functions, collections, algorithms, and debugging before progressing to more complex programs.

## Documentation expectations

For each project, record objectives, requirements, design decisions, assumptions, source code, how to run the program, test cases and actual results, limitations, and revisions. Include a concise summary of what was learned. Define acceptance criteria before testing; do not report unverified results as achieved.

Store each implemented project in its own subfolder under `projects/`, with a `documentation.md` file and relevant source code and test artifacts.

## Technical references

- [MIT OCW — Introduction to Computer Science and Programming in Python](https://ocw.mit.edu/courses/6-0001-introduction-to-computer-science-and-programming-in-python-fall-2016/)
- [Harvard CS50P — course topics and exercises](https://cs50.harvard.edu/python/weeks/)
- [Harvard CS50x — algorithms, C and memory](https://cs50.harvard.edu/x/)
- [MIT OCW — Introduction to Algorithms](https://ocw.mit.edu/courses/6-006-introduction-to-algorithms-spring-2020/)
- [Python documentation — errors and exceptions](https://docs.python.org/3/tutorial/errors.html)

These courses inform the skill progression; the project briefs are original portfolio exercises, not assignments copied from those institutions.
