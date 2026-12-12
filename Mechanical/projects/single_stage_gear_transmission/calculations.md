# M15 — Engineering calculations

**Status:** Preliminary geometry calculated and checked; detailed performance analysis and CAD verification pending.

## 1. Given parameters and units
| Parameter | Symbol | Unit | Value |
| --- | --- | --- | --- |
| Input gear tooth count | z₁ | — | 20 |
| Output gear tooth count | z₂ | — | 40 (derived) |
| Module | m | mm | 2 |
| Reference pressure angle | α | degrees | 20 |
| Input rotational speed magnitude | n₁ | rpm | 600 |
| Target output rotational speed magnitude | n₂ | rpm | 300 |
| Assumed input torque | T₁ | N·m | 0.5 |

## 2. Assumptions and sign conventions
Standard, unshifted, full-depth external involute spur gears with addendum m and dedendum 1.25m. Matching module and reference pressure angle. Parallel Z axes, centers in XY plane, input center (0, 0), output center on positive X. Speed and torque calculations use magnitudes unless sign is specified. Numerical input conditions are educational assumptions, not measured motor data.

## 3. Gear ratio and tooth counts
Reduction ratio convention: i = n₁/n₂ = z₂/z₁.
- i = 600/300 = 2 (2:1 reduction).
- z₂ = i z₁ = 2 × 20 = 40 teeth.
- Check: 40/20 = 2.

## 4. Module, pitch diameters and center distance
For the assumed tooth system: d = mz; dₐ = d + 2m; d_f = d − 2.5m.

| Dimension | Input gear | Output gear |
| --- | --- | --- |
| Pitch diameter | 2 × 20 = 40 mm | 2 × 40 = 80 mm |
| Outside diameter | 40 + 4 = 44 mm | 80 + 4 = 84 mm |
| Root diameter | 40 − 5 = 35 mm | 80 − 5 = 75 mm |

Nominal center distance a = (d₁ + d₂)/2 = (40 + 80)/2 = 60 mm.
Independent check: a = m(z₁ + z₂)/2 = 2(20 + 40)/2 = 60 mm.
Nominal CAD centers: (0, 0) mm and (60, 0) mm.

## 5. Angular velocity and rotational direction
Predicted output speed magnitude n₂ = 600/2 = 300 rpm. For external gears, direction reverses when viewed from the same axial direction. Ideal signed displacement relation: Δθ₂ = −Δθ₁/2; a +360° input produces −180° output relative to its initial phase. 

Angular speed magnitudes (Lesson 2.1): ω = 2πn/60, with n in rpm.
- Input: ω₁ = 2π(600)/60 = 20π ≈ 62.83 rad/s.
- Output: ω₂ = 2π(300)/60 = 10π ≈ 31.42 rad/s.
- Check: exact angular speed ratio ω₁/ω₂ = 2, consistent with the selected gear ratio. If input rotation is positive, signed output angular velocity is negative. Retain exact values for subsequent power calculations.

## 6. Input and ideal output torque
Lesson 2.2 — equivalent mesh forces under steady, idealized, frictionless operation at the nominal center distance. Input torque is assumed, not measured.
- Convert pitch radii: r₁ = 20 mm = 0.020 m; r₂ = 40 mm = 0.040 m.
- Tangential force: Fₜ = T₁/r₁ = 0.5/0.020 = 25 N. Equivalently, 500 N·mm / 20 mm = 25 N.
- Ideal output torque: T₂ = Fₜr₂ = 25 × 0.040 = 1.00 N·m. Independent check: iT₁ = 2 × 0.5 = 1.00 N·m.
- Radial separating force: Fᵣ = Fₜ tan(α) = 25 tan(20°) ≈ 9.10 N. The operating pressure angle equals the reference angle at the nominal center distance.
- These are resultant mesh force components, not necessarily loads on an individual tooth or individual bearing. Actual bearing reactions depend on support geometry; component strength and dynamic loads remain unverified.

## 7. Mechanical power
Pending Chapter 2 project calculations.

## 8. Efficiency and backlash
Pending. Distinguish assumed efficiency and geometric clearance from measured physical results.

## 9. Calculation verification
Gear ratio, integer tooth count, all six diameters and center distance and both angular speed conversions independently recalculated and confirmed. Tangential and radial force predictions and ideal output torque were independently checked after corrective unit-conversion practice. CAD dimensions, motion and tooth engagement are not yet verified. Design remains preliminary; no material, shaft or gear strength rating established.

## 10. Technical references
- [Jönköping University — Applied Mechanics: Spur Gears](https://mechanics.ju.se/MachineElements/spur-gears.html)
- [KHK — Calculation of Gear Dimensions](https://khkgears.net/new/gear_knowledge/gear_technical_reference/calculation_gear_dimensions.html)
- [Carnegie Mellon University — Introduction to Mechanisms: Gears](https://www.cs.cmu.edu/~rapidproto/mechanisms/chpt7.html)
- [OpenStax — Work and Power for Rotational Motion](https://openstax.org/books/university-physics-volume-1/pages/10-8-work-and-power-for-rotational-motion)

This file records project-specific engineering analysis, not personal practice exercises. See [project documentation](documentation.md) for requirements and verification results.
