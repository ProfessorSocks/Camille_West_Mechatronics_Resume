# Engineering Notebook — Investigations and Progress

**Project:** EE-R01  
**Initial record:** 2026-12-27  
**Evidence boundary:** These are study-session calculations and conceptual analytical-model investigations. They are not SPICE results or physical measurements.

## Chapter 1 — Electricity as a physical system

### 1.1.1 — Ideal source and resistance

🟨 Under an ideal steady-state DC model using an ohmic resistor, current depends on the voltage across the resistor and its resistance.

**Investigation L1.1-A:** Determine the effects of varying source voltage and load resistance independently. The initial analytical model consists of an ideal source, ideal switch, one resistor and ideal connecting wires.

| Case | Source V | Load R | Calculated current | Calculated resistor power |
|---|---:|---:|---:|---:|
| Baseline | 5 V | 100 Ω | 50 mA | 0.250 W |
| A | 5 V | 200 Ω | 25 mA | 0.125 W |
| B | 10 V | 100 Ω | 100 mA | 1.000 W |
| C | 10 V | 200 Ω | 50 mA | 0.500 W |

The learner independently calculated all four current values and identified the inverse current–resistance relationship at fixed voltage. Power values are separately calculated from the ideal model, not reported simulator readings.

**Conclusions:** At fixed V, doubling R halves I. At fixed R, doubling V doubles I. Doubling V and R together preserves the same I but changes the load's power. An ideal open switch interrupts the loop and produces zero steady-state current.

🟥 Ideal voltage sources, resistors and switches do not capture finite source capability, contact resistance, leakage, component heating or transient effects.

**Status:** Analytically checked; circuit-level simulation remains planned. Candidate follow-up: T-001, see [requirements register](requirements_and_verification.md).

### 1.1.2 — Charge flow and conservation

🟪 Current is a rate of net charge transfer through a cross-section. Under steady-state conditions without net charge accumulation, total current entering a simple junction equals total outgoing current.

**Independent application:**

- 24 C transferred over 8 s gives 3 A average current.
- The same charge transferred over 4 s gives 6 A, a factor of two increase.
- An ideal steady-state junction receives 2.5 A; branches consume 1.6 A and 0.2 A. Remaining branch current = 0.7 A.

These are hypothetical numerical cases, not measured robot currents. The latter case previews KCL rather than establishing a final subsystem load budget.

### 1.1.3 — Microscopic charge movement

🟪 Drift velocity is the average directional velocity of mobile carriers. In metallic conductors, electron drift is opposite conventional current.

⚫ The microscopic expression for current magnitude is I = n q A v_d, for a uniform cross-section, single carrier class with constant density and uniform perpendicular drift speed. This relationship is recorded as supplementary physics; the independent derivation has not been demonstrated.

🟥 Electron drift speed and electrical signal propagation speed are distinct. The microscopic equation alone does not establish a wire's current capacity or temperature rise.

### 1.2 — Electric potential and energy

🟨 Voltage represents potential-energy difference per unit charge. For energy supplied by an ideal constant-voltage source: E = VQ, using transferred charge magnitude and positive source voltage.

⚫ Guided example: 6 V × 4 C = 24 J. Energy capacity depends on transferable charge as well as voltage.

**Status:** Introduced; application not yet assessed. Next: reference nodes, source limitations, Ohmic behavior and power.

## Current checkpoint

| Topic | Evidence | State |
|---|---|---|
| DC current calculations | Four independent correct analytical cases | Demonstrated in ideal model |
| Proportional reasoning | Correct inverse resistance and fixed-charge/time relationships | Demonstrated |
| Charge conservation | Correct junction current calculation | Demonstrated |
| Microscopic current | Correct relationship identified; derivation not independently demonstrated | Supplementary |
| Voltage/energy | Guided example introduced | In progress |
| KiCad schematic/simulation | No new project circuit or result recorded | Not run |
| System architecture and PCB design | Conceptual plan only | Planned |

## Notebook conventions for later investigations

Use numbered topics, date, circuit/model revision, explicit variable units, predicted values, observed values, comparison and limitations. Do not mark a lab complete until the evidence relevant to that lab is reviewed. Attach actual schematics, plots and exported data when available rather than replacing them with narrative.

See [lab workflow](lab_and_evidence_workflow.md) and [equation reference](equation_reference.md).
