# Battery Runtime and Cost Analyzer — Engineering calculations

**Status:** Analytical framework only; no project-specific input measurements, numerical results or verified calculations recorded.

## 1. Given parameters and units
| Parameter | Symbol | Unit | Value |
| --- | --- | --- | --- |
| Open-circuit voltage | V_OC | V | Pending measurement |
| Terminal voltage | V | V | Pending measurement |
| Load resistance | R_L | Ω | Pending selection/measurement |
| Load current | I | A | Pending |
| Apparent internal resistance | r | Ω | Pending |
| Elapsed time | t | s | Pending |
| Discharge cutoff voltage | V_cut | V | Pending manufacturer review |
| Relevant battery cost | K | currency | Pending |

## 2. Assumptions and sign conventions
Discharge current is positive out of the cell. The initial load is resistive; measured voltage across that load and measured resistance are used for current estimation. The simple Thévenin approximation is local to the observed conditions, not a validated alkaline discharge model. Record temperature if available, load duration, rest intervals and instrument limits. Select all ratings and cutoff criteria before physical testing.

## 3. Electrical load analysis
- Ohm's law: I = V_L / R_L, where V_L is the voltage across the load (V), R_L is load resistance (Ω), and I is current (A).
- Power: P = V_L I = I² R_L = V_L² / R_L, where P is load power (W).
- Before connection, use a conservative voltage bound and component tolerances to estimate maximum current and dissipation; check both battery limits and resistor power rating with suitable margin.

## 4. Equivalent-circuit analysis
V = V_OC − I r. For two controlled load conditions, r_app = (V_1 − V_2)/(I_2 − I_1), provided the currents differ and the effective source voltage is approximately unchanged. r_app is in Ω; V_1 and V_2 are terminal voltages in V; I_1 and I_2 are corresponding currents in A. Report timing and load conditions; this is an apparent resistance, not a fixed material constant.

## 5. Charge, energy and runtime
For samples indexed by k, with t in seconds, I in amperes, and P in watts:

- Delivered charge (Ah): Q_Ah ≈ Σ [(I_k + I_(k+1))/2] × (t_(k+1) − t_k) / 3600.
- Delivered load energy (Wh): E_Wh ≈ Σ [(P_k + P_(k+1))/2] × (t_(k+1) − t_k) / 3600.
- Ideal constant-current runtime (h): t_ideal = C_Ah / I_A, where C_Ah is applicable usable capacity in Ah and I_A is constant current in A.
- Actual useful runtime requires a defined cutoff and recorded elapsed operating time. Rest intervals and unfinished tests must be handled explicitly; do not treat a projected endpoint as measured.

Trapezoidal integration approximates the area under sampled current and power curves. The factor 3600 converts seconds to hours. Nominal capacity is not guaranteed usable capacity; constant-resistance discharge does not generally produce constant current.

## 6. Engineering economics
- Cost per useful operating hour = K / t_useful,h.
- Cost per delivered watt-hour = K / E_Wh.

K is the documented relevant cost; denominators must be positive and based on comparable service conditions. Price assumptions, replacement frequency and model uncertainty will be recorded. No savings or relative battery performance claims have been established.

## 7. Calculation verification
Pending: numerical inputs, independent hand calculations, unit checks, measurement uncertainty assessment, synthetic dataset tests and comparison with experimental observations.

References and design constraints are listed in [documentation.md](documentation.md).
