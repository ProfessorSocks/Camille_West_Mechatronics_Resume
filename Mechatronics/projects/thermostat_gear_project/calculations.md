# Mechanical and Electrical Calculations — Worksheet

All quantities are **TBD**, not known design values.

## 1. Pinion motion
For an ideal rack-and-pinion without slip:
- Linear rack displacement: `x = r_p × θ` (meters when `r_p` is in meters and `θ` in radians).
- Ideal rack travel per full pinion turn: `x_rev = 2πr_p = πd_p`.
- With gear module `m` and tooth count `z`, pitch diameter is `d_p = mz` for a standard spur pinion.
- Pinion torque from tangential rack force: `T_p = F_t r_p`.

Define tooth geometry, pressure angle, efficiency, backlash, and gear alignment before treating these ideal relationships as performance predictions.

## 2. Resolution and accuracy
- Nominal step increment for a stepper concept: `Δx = 2πr_p/(N_s G)`, where `N_s` is effective commanded steps per motor revolution and `G` is the motor-to-pinion reduction ratio.
- Nominal theoretical step size is **not** achieved positioning accuracy: missed steps, backlash, compliance, and slider friction matter.

## 3. Power and forces
- Record measured slider breakaway and running forces before choosing motor torque.
- If needed, calculate conservative pinion torque with assumed efficiency and suitable design margin; distinguish estimates from tested motor capability.
- Estimate supply current and peak demand from the actual motor/driver datasheets and tests.

## 4. Measurement log
| Parameter | Value | Method | Confidence |
|---|---|---|---|
| Total slider travel | TBD mm | Physical measurement | Pending |
| Breakaway force | TBD N | Controlled measurement | Pending |
| Pinion module and teeth | TBD | CAD design | Pending |
| Motor characteristics | TBD | Datasheet / test | Pending |
| Position target tolerance | TBD mm | Design requirement | Pending |
| Power requirements | TBD | Datasheet / measurement | Pending |
