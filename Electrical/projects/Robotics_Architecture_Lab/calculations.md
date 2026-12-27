# EE-R01 — Engineering Calculations and Equation Reference

**Scope:** Established Chapter 1 relationships and supporting expressions encountered so far. Expand at completed milestones. These are not universal substitutes for model assumptions.

## 1.1 — Charge and current

| Relationship | Variables and units | Physical meaning / conditions |
|---|---|---|
| I_avg = ΔQ/Δt | I in A (C/s); ΔQ in C; Δt in s | Average net charge-transfer rate over a defined interval |
| ΔQ = I Δt | Charge C; constant current A; interval s | Charge transferred with constant current |
| I = n q A v_d (magnitude) | n carriers/m³; q C/carrier; A m²; v_d m/s | Uniform, single-carrier drift model; direction requires carrier-sign convention; supplementary |
| Σ I_in = Σ I_out | Signed currents A | Steady-state junction where net charge does not accumulate |

At constant elapsed time, average current is directly proportional to charge transfer. At constant charge transfer, average current is inversely proportional to elapsed time.

## 1.2 — Potential and energy

| Relationship | Variables and units | Physical meaning / conditions |
|---|---|---|
| ΔV = V_B − V_A = ΔU/q | V, J, C | Change in electric potential energy per charge moving from A to B; q signed |
| E = VQ | E J; V volts; Q C | Energy magnitude transferred by an ideal source at constant positive voltage; Q is transferred charge magnitude |
| 1 V = 1 J/C | Volt, joule, coulomb | Unit equivalence |

With one independent variable controlled, E is proportional to the other. If both change, the energy ratio is the product of the two change factors (for nonzero reference values).

## 1.3 — Ideal resistor and power (used in initial analytical lab; formal treatment upcoming)

| Relationship | Variables and units | Physical meaning / conditions |
|---|---|---|
| V = IR | V volts, I A, R Ω | Linear ohmic resistor with constant resistance under stated conditions |
| I = V/R | I A | Form of Ohm's law for R ≠ 0 |
| P = VI | P W = J/s | Power at a component with consistent voltage/current signs; for a passive load use passive sign convention |
| P = I²R = V²/R | P W | Power dissipated by an ideal ohmic resistor with R > 0 |
| E = Pt | E J; P W; t s | Energy transferred when power is constant |
| 1 mA = 10⁻³ A | Current | Prefix conversion |

For I = V/R, if R is constant, I ∝ V. If V is constant, I ∝ 1/R. For resistor power, P ∝ I² at fixed R; P ∝ V² at fixed R. Do not incorrectly hold mutually dependent variables constant without defining what is being changed.

## Worked checks

- 5 V / 100 Ω = 0.05 A = 50 mA.
- At that fixed DC operating point, P = 5 V × 0.05 A = 0.25 W.
- 12 C / 3 s = 4 A average current.
- 6 V × 4 C = 24 J under constant source voltage.

## Units and sign discipline

Use SI units before substitution, note current reference directions and voltage polarities, show dimensional consistency, retain precision through intermediate calculations and round appropriately at the end. Label empirical models, idealized models and approximate laws as such.

For references see [technical sources](references.md). Add further equations only with definitions, constraints, physical interpretation, and at least one relevant example.
