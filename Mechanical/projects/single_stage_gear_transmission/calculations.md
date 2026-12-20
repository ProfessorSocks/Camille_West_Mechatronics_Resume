# M15 — Engineering calculations

**Status:** Preliminary geometry and ideal steady-state performance analytically verified; CAD implemented; quantitative CAD and physical validation pending.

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
Lesson 2.5 — ideal steady-state operation, using exact angular speed values and shaft torque magnitudes.
- Input: P₁ = T₁ω₁ = 0.5(20π) = 10π W ≈ 31.42 W.
- Output: P₂ = T₂ω₂ = 1(10π) = 10π W ≈ 31.42 W.
- Independent work check: one input revolution transfers W₁ = 0.5(2π) = π J; half an output revolution transfers W₂ = 1(π) = π J.
- Over an illustrative 60 s interval, E₁ = E₂ = 10π(60) = 600π J ≈ 1,884.96 J. These are ideal mechanical energy transfers, not electrical energy consumption.
- Equal input and output shaft power follows from the lossless steady-state assumption, not from torque multiplication alone.

### 7.1 Illustrative motor requirements and screening
Hypothetical load: 300 rpm, continuous load torque 0.8 N·m, chosen design margin 25%.
- Design output torque = 0.8(1.25) = 1.0 N·m.
- Minimum ideal motor torque = 1.0/2 = 0.5 N·m at 2(300) = 600 rpm.
- All candidate specifications below are fictional continuous operating points.

| Candidate | Torque at 600 rpm (N·m) | Mass (g) | Cost (USD) | Ideal screening |
| --- | --- | --- | --- | --- |
| A | 0.4 | 100 | 15 | Fails margin requirement |
| B | 0.6 | 200 | 25 | Feasible; preferred |
| C | 1.2 | 450 | 50 | Feasible; heavier and more costly |

B minimizes mass and cost among candidates meeting the ideal speed and torque requirements. This is a selection exercise, not a real motor purchase or validation. Losses, acceleration, duty, thermal limits, controller and supply requirements must be assessed for real selection.

## 7.2 Parametric support and shaft geometry (Chapter 3)
Nominal face width b = 10 mm, shaft diameter 8 mm, shaft length Ls = 30 mm. Shaft radius = 4 mm; centered shaft lower Z = (b − Ls)/2 = −10 mm. Plate thickness 5 mm, lower Z = −10 mm; nominal axial gap to gear bottom = 5 mm.

Plate margin M = km, length Lp = a + 2M, width Wp = 2M, where k is dimensionless and a is center distance. Nominal k = 7.5 yields M = 15 mm, Lp = 90 mm, Wp = 30 mm. Intended signed XY bounds: −15 to 75 mm and −15 to 15 mm; screenshot shows positive entries for minimum X/Y, so confirm actual sketch coordinates rather than treating those values as signed bounds.

| Case | Module (mm) | Margin factor | Pitch diameters (mm) | Center distance (mm) | Plate length × width (mm) | Pitch radii (mm) |
| --- | --- | --- | --- | --- | --- | --- |
| Nominal | 2 | 7.5 | 40/80 | 60 | 90 × 30 | 20/40 |
| A | 2 | 10 | 40/80 | 60 | 100 × 40 | 20/40 |
| B | 3 | 7.5 | 60/120 | 90 | 135 × 45 | 30/60 |

Ratio i = z₂/z₁ = 2 in all cases; changing common module does not alter tooth counts. Values are analytical predictions, not CAD measurements. Learner reported successful preliminary geometry and motion behavior in both experiments; actual joint radii at module 3 and exact dimensions remain unverified.

## 8. Efficiency and backlash

### 8.1 Efficiency-adjusted performance (Lesson 4.1)
For steady forward power transmission using shaft torque and rotational speed magnitudes, η = P₂/P₁ = T₂ω₂/(T₁ω₁). With i = ω₁/ω₂:
- Estimated output torque T₂ = ηiT₁.
- Estimated useful output power P₂ = ηP₁.
- Power loss P_loss = P₁ − P₂.
- Required input torque for a specified output torque T_req is T_req/(ηi), provided η > 0.

Sensitivity study with i = 2, input torque 0.5 N·m, input speed 600 rpm, and output speed 300 rpm. Efficiency values are illustrative assumptions only; no measured or manufacturer-specified efficiency is available.

| Assumed efficiency | Output torque (N·m) | Input power (W) | Useful output power (W) | Power loss (W) | Input torque required for 1 N·m output (N·m) |
| --- | --- | --- | --- | --- | --- |
| 100% (ideal reference) | 1.00 | 31.42 | 31.42 | 0.00 | 0.5000 |
| 90% | 0.90 | 31.42 | 28.27 | 3.14 | 0.5556 |
| 80% | 0.80 | 31.42 | 25.13 | 6.28 | 0.6250 |

Results calculated without intermediate rounding; independently rounded table entries may differ by 0.01 W when subtracted. For fixed input speed and ratio the output speed remains constant. A real motor may change speed under changes in load. The 0.5 N·m input condition does not satisfy the illustrative 1 N·m design requirement at either nonideal efficiency; the fictional candidate B (0.6 N·m at 600 rpm) meets it at 90% but not 80%.

The learner confirmed the spreadsheet output-torque cell (B36) changed to 0.80 N·m after setting the assumed efficiency (B31) to 0.80. This agrees with the expected analytical response; the other dependent cell values were not individually confirmed. Kinematic CAD motion alone cannot establish transmission efficiency. No physical loss, load capacity or actual motor performance has been verified.

### 8.2 Backlash and clearance
An illustrative total circumferential backlash jₜ = 0.15 mm is assumed for the pair, not specified by a manufacturer or measured. At the nominal center distance the operating pitch radii are 20 mm and 40 mm. With the other gear fixed, angular lost motion referred to each shaft is θ_b = jₜ/r (radians), and θ_deg = θ_b × 180/π.

| Shaft | Pitch radius (mm) | Assumed pair backlash (mm) | Angular backlash (rad) | Angular backlash (°) |
| --- | --- | --- | --- | --- |
| Input | 20 | 0.15 | 0.0075 | 0.429718 |
| Output | 40 | 0.15 | 0.00375 | 0.214859 |

Independent check: the input-referred angle is twice the output-referred angle. The 0.15 mm is total mesh backlash, not a per-gear tooth-thickness allowance.

For nominal, unshifted full-depth geometry, theoretical radial tip-to-root clearance for gear A or B is c₁ = a − (dₐ₁ + d_f₂)/2 = 60 − (44 + 75)/2 = 0.50 mm; c₂ = a − (dₐ₂ + d_f₁)/2 = 60 − (84 + 35)/2 = 0.50 mm. Equivalently, c = 0.25m = 0.50 mm. These values describe radial envelope clearance, not proof of adequate tooth-flank clearance throughout rotation. The initial FCGear property report confirmed clearance = 0.25, profile shift = 0, head = 0, reversed_backlash = false and initial backlash = 0 mm for the 20- and 40-tooth gear features. The learner identified DrivingGear001 and DrivenGear as the intended components after removing the extra driving gear. The proposed CAD implementation splits the total mesh allowance equally (backlash property = MeshBacklash/2); the learner reported that the linked values responded to the parameter change. This split is a design assumption, not a manufacturing tolerance or measured mesh backlash.

#### 8.2.1 Controlled backlash sensitivity check (Lesson 4.2.3)

| Total mesh allowance (mm) | Individual gear allowance (mm, intended) | Input-referred angular backlash (rad) | Input (°) | Output-referred angular backlash (rad) | Output (°) | Nominal radial clearance, each (mm) |
| --- | --- | --- | --- | --- | --- | --- |
| 0.15 | 0.075 | 0.0075 | 0.429718 | 0.00375 | 0.214859 | 0.50 |
| 0.30 | 0.15 | 0.0150 | 0.859437 | 0.00750 | 0.429718 | 0.50 |

Two learner-provided spreadsheet screenshots show B42 at 0.15 mm and 0.30 mm, doubled angular calculation magnitudes and unchanged B47/B48 at 0.50. The initial screenshots expose a dimensional inconsistency: B43/B45 display length units (µm) and B44/B46 display mm, because the backlash input has length units while the existing diameter cells are scalar millimetre magnitudes. The original displayed numbers were not valid angular quantities. Correction implemented: normalize B42 by 1 mm before dividing by the scalar pitch radius (B43 = (B42/(1 mm))/(B8/2); B45 = (B42/(1 mm))/(B9/2)); convert dimensionless radians to numerical degrees in B44/B46 by multiplying by 180/π. The radial clearance calculations were assigned length units by multiplying their scalar results by 1 mm. The learner confirmed the correction worked and the nominal 0.15 mm setting was restored by the correction script; corrected screenshots, exact CAD contact clearance and gear-joint motion after the backlash change have not been independently checked.

Quantitative CAD contact/free-play measurement, interference sampling and physical validation remain pending. The constrained gear joint cannot demonstrate physical backlash or efficiency.

### 8.3 Preliminary tooth-bending FEM analysis (Lesson 4.3.3)
The driving gear was exported as an isolated STEP geometry and analyzed separately from the kinematic assembly in FreeCAD 1.0.2 with Gmsh and CalculiX. The reference steel model uses illustrative elastic properties E = 210,000 MPa, ν = 0.30 and ρ = 7,850 kg/m³. Intended boundary conditions: fixed cylindrical bore and a 26.60 N distributed resultant load on one tooth flank, using an approximate normal direction. Nominal resultant from ideal mesh forces is 25/cos(20°) ≈ 26.60 N. Exact material, load reference, direction and element order must still be inspected in the saved FEM model; no physical material or contact model is represented.

Lewis nominal bending estimate with illustrative Y = 0.30: σ_b = Fₜ/(bmY) = 25/(10 × 2 × 0.30) = 4.1667 MPa. Doubling the face width with all other variables fixed gives 2.0833 MPa. This is an instructional sizing estimate, not a validated tooth strength rating.

**Run 1 — learner-reported solver result and Python extraction**
| Quantity | Minimum (MPa) | Maximum (MPa) |
| --- | --- | --- |
| Von Mises | 0.00004835 | 42.13013 |
| Maximum principal | −2.29671 | 25.05503 |
| Intermediate principal | −2.53588 | 2.82365 |
| Minimum principal | −24.15051 | 2.06544 |

Mesh maximum element-size setting: 2.0 mm (actual local element sizes and element count not yet recorded). Maximum displacement reported from UI: 946.48 nm = 0.00094648 mm. Peak von Mises node 1460, coordinates (3.54182, 1.85889, 10.0) mm. Assuming the isolated gear center is at (0,0), radial position sqrt(x²+y²) ≈ 4.0000 mm, consistent with the nominal 8 mm bore edge at the top face, not the tooth root.

The initial minimum principal reading was transcribed as −241 MPa, inconsistent with the reported maximum Von Mises and global maximum-principal range. Python extraction corrected it to −24.15051 MPa. The bore-edge hotspot could be influenced by the idealized fixed constraint and stress singularity; mesh sensitivity and the stress in the loaded root region must be investigated separately. Global maximum equivalent stress must not be directly equated to the Lewis nominal root bending estimate. No yield, fatigue, contact-pressure or physical load capacity claim is made.

### 8.4 Exploratory material comparison — PLA-generic

The learner independently repeated the static FEM experiment using the FreeCAD material preset PLA-generic. The following are learner-reported console results, compared with the reference steel baseline. Both runs report a 2.0 mm maximum mesh-size setting and identical peak node coordinates; both results now report 111,943 result nodes. Identical mesh topology, applied loads, and boundary conditions still require confirmation. Material cards and displacement were subsequently extracted from the document by Python.

| Quantity | PLA-generic minimum (MPa) | PLA-generic maximum (MPa) |
| --- | ---: | ---: |
| Von Mises | 0.00005962 | 40.67934 |
| Maximum principal | −2.84781 | 25.00590 |
| Intermediate principal | −3.35711 | 3.77240 |
| Minimum principal | −24.21078 | 2.69045 |

Maximum equivalent stress was 1.45079 MPa (3.4436%) below the reference steel result (42.13013 MPa). Peak node 1460 remained at (3.54182, 1.85889, 10.0) mm. This is consistent with a bore-edge stress concentration, subject to the same location and mesh-sensitivity caveats as the baseline. Under otherwise identical force-controlled, homogeneous linear elastic conditions with fixed Poisson ratio and zero prescribed displacement, scaling Young's modulus scales displacement inversely but does not change the stress field. Different Poisson ratios may alter the stress distribution. Lower calculated stress alone does not imply greater strength, stiffness, or safety. A generic isotropic elastic PLA model does not capture print-direction anisotropy, creep, temperature dependence or failure. Material-specific allowable stress and validated load/model inputs would be necessary for any strength assessment.

**Material properties and displacement — console extraction**

| Property | CalculiX-Steel | PLA-Generic |
| --- | ---: | ---: |
| Young's modulus (GPa) | 210 | 3.64 |
| Poisson ratio | 0.30 | 0.36 |
| Density (kg/m³) | 7900 | 1240 |
| Listed yield strength (MPa) | Not specified | 35.9 |
| Listed ultimate tensile strength (MPa) | Not specified | 26.4 |
| Maximum displacement (mm) | 0.0009464770693 | 0.05555413998 |
| Result nodes | 111943 | 111943 |

Unit conversion: 1 kg/(mm·s²) = 0.001 MPa; 1 kg/mm³ = 10⁹ kg/m³. Values are material-card data, not measured specimen properties. The two result objects, CCX_Results (PLA) and CCX_Results001 (steel), agree with the previously reported peak stresses. The steel preset density read from the actual document is 7900 kg/m³, rather than the illustrative 7850 kg/m³ assumed in the original setup.

The inverse-modulus scaling estimate, holding geometry, applied force, and Poisson ratio constant, is E_steel/E_PLA = 210/3.64 = 57.6923. Predicted PLA maximum displacement from steel result = 0.0009464770693 × 57.6923 = 0.05460445 mm. Observed displacement ratio = 0.05555413998/0.0009464770693 = 58.6957. The computed PLA displacement exceeds the simplified estimate by 1.7392%; different Poisson ratios (0.30 and 0.36) could contribute. This is numerical consistency evidence, not experimental validation.

The PLA-generic material card lists ultimate tensile strength below yield strength. This is inconsistent if both are conventional engineering stresses from the same tensile test, so the strength entries are unverified and must not be used as design allowables. The computed global peak exceeds the listed yield strength; a linear elastic model cannot predict post-yield deformation or fracture, and the bore-edge hotspot has not been shown to converge. No valid factor of safety is claimed. Steel strength is unspecified.

References: [A. F. Bower, Applied Mechanics of Solids — Linear Elastic Materials](https://solidmechanics.org/Text/Chapter3_2/Chapter3_2.htm); [MIT — Mechanical properties definitions](https://web.mit.edu/course/3/3.11/www/pset03/Definitions.pdf).

## 9. Calculation verification
Gear ratio, integer tooth count, all six diameters and center distance and both angular speed conversions independently recalculated and confirmed. Tangential and radial force predictions and ideal output torque were independently checked after corrective unit-conversion practice. Ideal shaft power and transferred energy agree exactly before rounding; hypothetical motor screening checked against both requirements. Nominal spreadsheet values and qualitative assembly views were inspected. Coupled motion and parametric behavior were reported by the learner. Exact CAD dimensions, angular ratio and sampled interference remain unverified. Design remains preliminary; no material, shaft or gear strength rating established.

## 10. Technical references
- [Jönköping University — Applied Mechanics: Spur Gears](https://mechanics.ju.se/MachineElements/spur-gears.html)
- [KHK — Calculation of Gear Dimensions](https://khkgears.net/new/gear_knowledge/gear_technical_reference/calculation_gear_dimensions.html)
- [Carnegie Mellon University — Introduction to Mechanisms: Gears](https://www.cs.cmu.edu/~rapidproto/mechanisms/chpt7.html)
- [KHK-USA — A primer on backlash and its purpose in gear designs](https://gearsolutions.com/departments/tooth-tips/a-primer-on-backlash-its-purpose-in-gear-designs/)
- [Jönköping University — Applied Mechanics: Gear strength](https://mechanics.ju.se/MachineElements/gear-strength.html)
- [Jönköping University — Applied Mechanics: Finite element analysis](https://mechanics.ju.se/SolidMechanics/FiniteElementAnalysis.html)
- [Jönköping University — Applied Mechanics: Gear transmissions](https://mechanics.ju.se/MachineElements/transmissions.html)
- [OpenStax — Work and Power for Rotational Motion](https://openstax.org/books/university-physics-volume-1/pages/10-8-work-and-power-for-rotational-motion)

This file records project-specific engineering analysis, not personal practice exercises. See [project documentation](documentation.md) for requirements and verification results.
