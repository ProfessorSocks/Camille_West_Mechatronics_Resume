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

No completed state diagram, encoded state table or circuit logic is recorded yet.
