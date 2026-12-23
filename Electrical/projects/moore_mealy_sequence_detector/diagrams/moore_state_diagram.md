# Moore FSM — overlapping 1011 detector

**Status:** Guided abstract design, manually reviewed. Circuit implementation and simulation are pending. Independent learner-drawn diagram deferred.

```mermaid
stateDiagram-v2
    direction LR
    [*] --> R
    state "R: no match, Z=0" as R
    state "A: 1, Z=0" as A
    state "B: 10, Z=0" as B
    state "C: 101, Z=0" as C
    state "D: 1011, Z=1" as D
    R --> R: 0
    R --> A: 1
    A --> B: 0
    A --> A: 1
    B --> R: 0
    B --> C: 1
    C --> B: 0
    C --> D: 1
    D --> B: 0
    D --> A: 1
```

Each edge is labeled with input X. Output Z is a function of the stored state only. The initial/reset state is R. The detection state D preserves overlap through its outgoing transitions: a following 0 leaves the useful prefix 10, and a following 1 leaves the useful prefix 1.

| Present state | Next state X=0 | Next state X=1 | Current Z |
| --- | --- | --- | ---: |
| R | R | A | 0 |
| A | B | A | 0 |
| B | R | C | 0 |
| C | B | D | 0 |
| D | B | A | 1 |

For the rising-edge-triggered implementation assumed here, Z is logically asserted when D becomes the current state after the active edge (subject to clock-to-Q and output-logic propagation in a physical implementation). Timing has not yet been simulated.
