# E10 — Engineering Questions and Answers

## E10 1.1.1 — Initial sequence analysis (independent; reviewed)

**Q1.** How many occurrences of 1011 are in 1011011, and where do they end?

**Answer:** Two, ending at sample positions 4 and 7.

**Review:** Correct; direct window comparison confirms both.

**Q2.** What information can be retained after a match to recognize overlapping occurrences?

**Answer:** Camille identified the final 1 as equal to the first 1 and generalized the relationship to the pattern 10110, whose ending 10 matches its beginning 10.

**Review:** Correct, independently generalized. The relevant concept is a suffix that is also a prefix; prefix/suffix terminology describes serial order more precisely than MSB/LSB.

**Q3.** Why is state memory necessary after receiving an incomplete pattern?

**Answer:** The detector must recognize the full 1011 sequence, not only the present input.

**Review:** Correct. Relevant input history must be represented in state.

## E10 1.1.2 — Architecture distinction
Camille correctly identified that Moore output depends on the present state only, whereas Mealy output depends on present state and input. The distinction between output changes and stored-state changes was clarified during instruction.

## E10 1.1.3 — Guided Mealy design interpretation
Using the reviewed transition table as a reference, Camille correctly traced B → C → A for two successive 1 inputs, with outputs 0 then 1. She also correctly explained that R → A with input 1 recognizes only a partial match, whereas C → A with input 1 completes 1011 and asserts detection. Both answers were independently correct given the reference table. The full diagram was instructor-guided; independent drawing is deferred. State encodings and circuit logic are not yet derived.

## E10 1.1.4 — Guided Moore design interpretation
Camille correctly identified the retained prefix 1 and next state A when a completed match (state D) receives input 1. She reasoned using the useful suffix 1 plus the new input 1, a valid shortcut for this transition. She also recognized that the Moore output waits for the active state-register clock edge. The instructor clarified that the selected clock edge is an implementation choice and that dependence on stored state is the reason for the Moore output timing. The full abstract design was guided; independent drawing remains deferred.

## E10 1.1.5 — Manual behavioral trace (independent using reference table)
For input 101011 starting in R, Camille correctly traced A → B → C → B through sample 4 and identified detection at sample 6, with Mealy entering A and Moore entering D. Both answers were independently correct given the transition table. Lesson 1 abstract design is reviewed; independent drawing is deferred, and no circuit simulation or physical verification has occurred.
