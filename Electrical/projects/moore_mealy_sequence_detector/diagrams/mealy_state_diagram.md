# Mealy FSM — overlapping 1011 detector

**Status:** Guided abstract design, manually reviewed. Circuit implementation and simulation are pending. An independent learner-drawn diagram is deferred.

```mermaid
stateDiagram-v2
    direction LR
    [*] --> R
    state "R: no match" as R
    state "A: 1" as A
    state "B: 10" as B
    state "C: 101" as C
    R --> R: 0/0
    R --> A: 1/0
    A --> B: 0/0
    A --> A: 1/0
    B --> R: 0/0
    B --> C: 1/0
    C --> B: 0/0
    C --> A: 1/1
```

The initial/reset state is R. Edge notation is X/Z (input/detection output). Each state has exactly one transition for each binary input. The C-to-A transition on input 1 signals a detection while retaining the suffix 1 as the start of a possible overlapping occurrence.

## Transition table

| Present state | X | Next state | Z |
| --- | ---: | --- | ---: |
| R | 0 | R | 0 |
| R | 1 | A | 0 |
| A | 0 | B | 0 |
| A | 1 | A | 0 |
| B | 0 | R | 0 |
| B | 1 | C | 0 |
| C | 0 | B | 0 |
| C | 1 | A | 1 |

The abstract detection output is associated with the sampled input and present state; electrical timing is not yet simulated.
