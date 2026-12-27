# M15 — Engineering calculations

**Status:** Preliminary geometry and ideal steady-state performance analytically verified; CAD implemented; exploratory FEM, corrected shaft displacement check and preliminary contact load-transfer and isolated shaft torsion checks completed; strength, convergence, quantitative CAD and physical validation pending.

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

## 8. Efficiency, backlash and preliminary structural analysis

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

**Run 1 — exploratory edge-supported model (learner-reported solver result and Python extraction)**
| Quantity | Minimum (MPa) | Maximum (MPa) |
| --- | --- | --- |
| Von Mises | 0.00004835 | 42.13013 |
| Maximum principal | −2.29671 | 25.05503 |
| Intermediate principal | −2.53588 | 2.82365 |
| Minimum principal | −24.15051 | 2.06544 |

Mesh maximum element-size setting: 2.0 mm (actual local element sizes and element count not yet recorded). Maximum displacement reported from UI: 946.48 nm = 0.00094648 mm. Peak von Mises node 1460, coordinates (3.54182, 1.85889, 10.0) mm. Assuming the isolated gear center is at (0,0), radial position sqrt(x²+y²) ≈ 4.0000 mm, consistent with the nominal 8 mm bore edge at the top face, not the tooth root.

The initial minimum principal reading was transcribed as −241 MPa, inconsistent with the reported maximum Von Mises and global maximum-principal range. Python extraction corrected it to −24.15051 MPa. Subsequent diagnostics identified an edge-only fixed constraint rather than the intended cylindrical bore support (see §8.5). The bore-edge hotspot could be influenced by the idealized fixed constraint and stress singularity; mesh sensitivity and the stress in the loaded root region must be investigated separately. Global maximum equivalent stress must not be directly equated to the Lewis nominal root bending estimate. No yield, fatigue, contact-pressure or physical load capacity claim is made.

### 8.4 Exploratory material comparison — PLA-generic

The learner independently repeated the preliminary, edge-supported static FEM experiment using the FreeCAD material preset PLA-generic. The following are learner-reported console results, compared with the reference steel baseline. Both runs report a 2.0 mm maximum mesh-size setting and identical peak node coordinates; both results now report 111,943 result nodes. Identical mesh topology, applied loads, and boundary conditions still require confirmation. Material cards and displacement were subsequently extracted from the document by Python.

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

### 8.5 Gear FEM — boundary-condition investigation and correction

When the learner inspected exaggerated deformation, the gear appeared to move rather than bend as anticipated. Python diagnostics identified `ConstraintFixed` and `ConstraintFixed001` referencing only Edge246, not the full cylindrical bore surface. Bore-region nodes were selected near the nominal radius of 4 mm (approximately 402 nodes); the reported displacement values show that the surrounding bore region was not held fixed.

| Diagnostic (pre-correction) | CalculiX-Steel | PLA-Generic |
| --- | ---: | ---: |
| Maximum displacement among sampled bore nodes (mm) | 0.0003204271 | 0.0187382993 |
| Maximum gear displacement (mm) | 0.0009464771 | 0.0555541400 |
| Maximum displacement node | 13 | 13 |
| Maximum displacement location (mm) | (20.7121, 7.41692, 0) | (20.7121, 7.41692, 0) |

Corrective action: replace the edge-only reference with the complete cylindrical bore face (nominal radius 4 mm, axial width 10 mm). The learner reported completing this correction. Fresh result extraction, verification of the constrained bore nodes, and confirmation that both material analyses were rerun with the revised support remain pending. The previous numerical results in §§8.3–8.4 are retained for traceability and educational comparison only; they must not be presented as results of the corrected model or used to establish a tooth strength rating. A fully fixed bore is itself a simplified support assumption, not a shaft/gear interface contact model.

### 8.6 Driving shaft — combined bending and torsion (Chapter 4.3)

An isolated, nominally solid circular 8 mm diameter, 30 mm long driving shaft was analyzed in a separate FreeCAD/CalculiX document. This deliberately simplified cantilever represents a load case for learning, not the actual transmission bearing arrangement. The load diagnostic shows a combined rigid-body load at the free-end face (Face3), with reference node at (0, 0, 30) mm, transverse force along X and torque about Z. For comparison, the analytical model assumes a homogeneous isotropic elastic steel shaft with E = 210,000 MPa and ν = 0.30; the actual material properties in this shaft analysis still need to be extracted.

| Input | Value |
| --- | ---: |
| Shaft diameter d | 8 mm |
| Length L | 30 mm |
| Transverse force F | 26.6 N |
| Applied torque T | 500 N·mm (0.5 N·m) |

The transverse load magnitude equals the rounded resultant of the ideal tangential and radial mesh forces: sqrt(25² + 9.10²) ≈ 26.6 N. It is applied at the end for this illustrative model, rather than at the actual axial gear position. Diagnostic unit conversions: 26,600 kg·mm/s² = 26.6 N; 500,000 kg·mm²/s² = 500 N·mm. Both are confirmed from the load-object output.

**Hand calculation — elastic beam and torsion estimates**

- Area second moment I = πd⁴/64 = 201.06193 mm⁴.
- Polar second moment J = πd⁴/32 = 402.12386 mm⁴.
- Fixed-end bending moment M = FL = 798 N·mm.
- Nominal extreme-fiber bending stress σ_b = M(d/2)/I = 15.8757 MPa.
- Nominal surface torsional shear stress τ = T(d/2)/J = 4.9736 MPa.
- Nominal equivalent stress at the most highly bent outer fibers, combining bending and Saint-Venant torsion: σ_vm = sqrt(σ_b² + 3τ²) = 18.0623 MPa. This neglects localized clamp stress and is not the numerical FEM peak.
- Euler–Bernoulli centerline free-end deflection δ_b = FL³/(3EI) = 0.005669895 mm.
- Shear modulus G = E/[2(1 + ν)] = 80,769.23 MPa.
- Twist angle θ = TL/(GJ) = 0.000461834 rad; tangential surface displacement (d/2)θ = 0.001847334 mm.
- At the tip circumference on negative Y, the transverse bending displacement and positive-Z twist displacement both act along positive X. The small-displacement beam/torsion estimate for the maximum tip surface magnitude is their sum, 0.007517229 mm. This comparison accounts for both deflection and twist; it does not compare total FEM displacement with bending-only centerline deflection.

**First numerical run — rejected**

The initial combined-load model lacked the fixed-end constraint and had unrestrained rigid-body motion. Reported maximum von Mises 180.4640 MPa, maximum principal 122.3681 MPa, minimum principal −176.3534 MPa and maximum physical displacement approximately 4.0594 × 10¹¹ mm are invalid for structural evaluation. The base nodes also moved approximately 2.07621 × 10¹¹ mm. Solver output alone did not establish a mechanically valid model. The result was rejected before drawing any strength conclusion.

**Corrected run — fixed full end face**

A fixed constraint (FixedEnd, Face2) was added on the opposite end at Z = 0; the combined load remained on Face3 at Z = 30 mm. The learner reran the analysis and supplied diagnostics:

| Verification item | Corrected result |
| --- | --- |
| Mesh object | FEMMeshGmsh |
| Physical result nodes | 1,860 |
| Fixed-end nodes | 77 |
| Maximum fixed-end displacement | 0 mm |
| Free-end nodes | 77 |
| Maximum free-end displacement | 0.00762863 mm |
| Maximum physical displacement | 0.00762863 mm (7.62863 µm) |
| Peak displacement location | (approximately 0, −4, 30) mm |
| Corrected von Mises / principal stress extrema | Not yet extracted |
| Mesh-size setting, element order and convergence | Not yet verified |

The corrected maximum displacement is 1.48% above the simplified combined analytical estimate: (0.00762863 / 0.007517229 − 1) × 100%. Its position is consistent with the predicted alignment of bending and torsion displacement. This is a preliminary numerical consistency check conditional on the assumed steel properties, not physical validation or proof of mesh convergence. Beam-theory approximations, shear deformation, end effects, numerical discretization and actual material settings can influence the difference. Corrected stress results, actual material constants, mesh parameters and refinement sensitivity must be recorded before attempting any strength comparison. No yield strength or safety factor is established.

References: [FreeCAD — FEM fixed constraint](https://wiki.freecad.org/FEM_ConstraintFixed); [FreeCAD — FEM rigid body constraint](https://wiki.freecad.org/FEM_ConstraintRigidBody); [Jönköping University — Beam theory](https://mechanics.ju.se/SolidMechanics/BeamTheory.html); [Jönköping University — Torsion](https://mechanics.ju.se/SolidMechanics/Torsion.html); [A. F. Bower — Stress](https://solidmechanics.org/Text/Chapter2_3/Chapter2_3.htm).

### 8.7 Local tooth-flank contact stress — exploratory pitting investigation (Chapter 4.3)

**Purpose:** investigate elastic compressive contact and subsurface shear stress as a precursor to surface fatigue. This is not a pitting-life prediction or a full gear-pair contact analysis.

**Local model and analytical reference.** At the pitch point of the nominal unshifted external involute gears, the flank curvature radii are ρ₁ = r₁ sin α = 20 sin 20° = 6.840403 mm and ρ₂ = r₂ sin α = 40 sin 20° = 13.680806 mm. Their reduced radius R = (1/ρ₁ + 1/ρ₂)⁻¹ = 4.560269 mm. Assuming single-pair loading, identical isotropic linear elastic steel (E = 210,000 MPa, ν = 0.30), frictionless Hertzian line contact and uniform axial loading:

- Reduced modulus E* = [2(1 − ν²)/E]⁻¹ = 115,384.615 MPa.
- Full face width b = 10 mm; normal force Fₙ = 26.6 N (rounded from 25/cos 20°).
- Uniform line load q = Fₙ/b = 2.66 N/mm.
- Hertz contact half-width a_H = sqrt(4qR/(πE*)) = 0.01156957 mm.
- Maximum normal pressure p₀ = 2q/(πa_H) = 146.3675 MPa.
- The analytical maximum subsurface shear magnitude for ideal frictionless line contact is approximately 0.30p₀ (44 MPa at target load).

To reduce computational cost, a 0.20 mm thick axial slice with 1 mm flank-block depth and 1 mm transverse width was constructed from the curved cylinder segments, maintaining the target line load. Target slice force F_slice = 26.6 × 0.20/10 = 0.532 N. Verified geometry popup: two separate valid solids, radii 6.8404/13.6808 mm, gap 0.005000 mm. The solids were combined as a compound without fusing, so the surfaces could interact through contact.

**Proposed/implemented setup in FreeCAD:** left rear face restrained in X and Y, right rear face prescribed X displacement −0.0051 mm and restrained in Y; four axial end faces constrained in Z to approximate plane strain; two curved faces coupled by frictionless penalty contact, with assigned slope 5,000,000 GPa/m and zero clearance adjustment. Gmsh linear tetrahedral mesh, nominal global maximum size 0.08 mm, contact-face refinement 0.006 mm, minimum size 0.003 mm; CalculiX geometrically nonlinear static solve. The displacement magnitude deliberately exceeds the initial gap by 0.0001 mm; actual force is a solved reaction rather than a specified force. A screenshot showed pronounced local mesh refinement. The learner reported slow solving; a coarser 0.12/0.015/0.008 mm trial was suggested. Final reported mesh object settings remained 0.08 mm global and 0.006 mm local, so the exact mesh revision used for the solver run has not been independently established. Native saved model and solver input still require inspection.

**Reported completed results (2026-12-25)**

| Result | Value |
| --- | ---: |
| Max von Mises | 58.3807 MPa |
| Max principal (global maximum) | 3.6816 MPa |
| Min principal (global minimum) | −109.9432 MPa |
| Max shear (FreeCAD MaxShear) | 30.6709 MPa |
| Max displacement | 0.00510000 mm |
| Peak von Mises node | 18611 |
| Peak location (mm) | (0.01232171, 0.00359657, 0.20000000) |
| Number of result nodes | 39,849 |
| Reported global maximum mesh size | 0.08 mm |
| Reported local contact mesh size | 0.006 mm |

The peak node is close to the contacting flank and lies on the axial slice boundary. The displacement includes prescribed gap-closure translation, not just elastic deformation. Global minimum principal stress and global maximum von Mises/shear may be at different nodes; they cannot be combined as if they were a single stress tensor. Neither the minimum principal stress nor the von Mises maximum is the actual contact pressure.

**Load-transfer check:** learner extracted final-time (time = 1.0) `ContactMesh.dat` total force vectors (N):

| Node set | Fx | Fy | Fz |
| --- | ---: | ---: | ---: |
| LEFTSUPPORT | +0.574009 | +2.656177 × 10⁻⁷ | −2.910511 × 10⁻⁴ |
| CONTACTLOADING | −0.574009 | −2.656177 × 10⁻⁷ | −1.424818 × 10⁻⁴ |
| AXIALRESTRAINT | +2.779220 × 10⁻⁴ | +2.736881 × 10⁻⁴ | +5.622212 × 10⁻¹⁴ |

The X components of the left support and prescribed right loading sets are equal and opposite to the reported precision; these validate transmission of the principal compressive load for the trial. Other components are small; node-set totals can involve overlapping constraint sets and must not be blindly summed as independent reactions. The solved X reaction magnitude of 0.574009 N is 7.8964% greater than the 0.532 N target. The analytical reference should be recalculated using q_actual = 0.574009/0.20 = 2.870045 N/mm. Since both p₀ and a_H scale with sqrt(q), the load-adjusted Hertz estimate is p₀ = 152.0366 MPa and total contact width 2a_H = 0.02403536 mm. The corresponding ideal maximum subsurface shear estimate is 45.61 MPa, while the reported FEM maximum shear is 30.67 MPa. The roughly 32.8% lower FEM value is a preliminary discrepancy, not evidence of validated pressure or shear accuracy; contact penalty stiffness, limited mesh resolution, finite block geometry, nodal recovery and boundary conditions may matter. Actual numerical contact pressure, contact patch width and convergence remain unmeasured. This static analysis demonstrates a plausible compressive load transfer and stress distribution, not crack initiation, wear, cyclic fatigue, pitting life or component safety.

Sources: [Jönköping University — Gear strength, Hertz flank contact](https://mechanics.ju.se/MachineElements/gear-strength.html), [MIT OpenCourseWare — contact mechanics, line contact](https://ocw.mit.edu/courses/2-76-multi-scale-system-design-fall-2004/a529c6243da095dfd8b9fb80cc421521_lec12cont_read.pdf), [FreeCAD — FEM contact constraint](https://wiki.freecad.org/FEM_ConstraintContact), [CalculiX 2.18 — contact print and output variables](https://www.feacluster.com/CalculiX/ccx_2.18/doc/ccx/node237.html).

### 8.8 Isolated driving shaft torsion (4:lab.4)

Controlled comparison: duplicate the corrected combined-load shaft model (§8.6), set all force components and transverse moments to zero, retain axial torque T = 500 N·mm about Z, and retain the 8 mm diameter, 30 mm length, fixed-end constraint and existing mesh. The learner confirmed the remaining torque as 500,000 kg·mm²/s² = 500 N·mm. This isolates torsion from bending rather than repeating the combined-load experiment. The analytical reference assumes isotropic linear elastic steel, E = 210,000 MPa and ν = 0.30 (G = 80,769.23 MPa); the exact saved shaft material settings and mesh revision have not been independently inspected.

For pure torsion of a uniform solid circular shaft:
- J = πd⁴/32 = 402.12386 mm⁴.
- Nominal maximum surface shear τ = Tr/J = 4.97359197 MPa; nominal principal stresses at a surface point are +τ, 0 and −τ.
- Nominal von Mises equivalent stress = sqrt(3)τ = 8.61451399 MPa.
- Elastic twist θ = TL/(GJ) = 0.00046183354 rad = 0.02646111°.
- Tip-rim displacement in the small-angle approximation = rθ = 0.00184733416 mm.

**Reported numerical results (2026-12-25).** Fresh CCX_Results, radius 4.0000 mm, length 30.0000 mm, 1,860 result nodes. Small-angle angular displacement was calculated from physical free-end rim node displacements as θ_i ≈ (x u_y − y u_x)/(x²+y²) and averaged. Maximum shear was calculated from same-node principal stress differences (σ₁ − σ₃)/2.

| Quantity | Analytical reference | FEM report | Relative difference |
| --- | ---: | ---: | ---: |
| Maximum nominal shear vs global FEM maximum (MPa) | 4.973592 | 5.11666 | +2.8766% |
| Maximum nominal von Mises vs global FEM maximum (MPa) | 8.614514 | 8.86231 | +2.8765% |
| Maximum principal (MPa) | +4.973592 | +5.19577 | — |
| Minimum principal (MPa) | −4.973592 | −5.18689 | — |
| Fixed-end displacement (mm) | 0 | 0.000000000 | — |
| Maximum tip-rim displacement (mm) | 0.00184733416 | 0.001847368 | +0.0018% |
| Average free-end rim twist (rad) | 0.00046183354 | 0.000461840 | +0.0014% |

The twist and displacement agree very closely with the elastic circular-shaft reference; the ~2.9% stress difference compares a nominal Saint-Venant solution with global numerical extrema. Principal extrema need not occur at the same node. Local boundary effects and mesh resolution may contribute to the discrepancy. Removing the transverse load decreased the maximum reported displacement from 0.00762863 to 0.001847368 mm (approximately 75.8% reduction). The controlled pure-torsion study completes the planned preliminary FEM learning labs. No physical test, convergence study, fatigue assessment or allowable shaft load is claimed.

Source: [Jönköping University — Torsion](https://mechanics.ju.se/SolidMechanics/Torsion.html).

## 9. Calculation verification
Gear ratio, integer tooth count, all six diameters and center distance and both angular speed conversions independently recalculated and confirmed. Tangential and radial force predictions and ideal output torque were independently checked after corrective unit-conversion practice. Ideal shaft power and transferred energy agree exactly before rounding; hypothetical motor screening checked against both requirements. Nominal spreadsheet values and qualitative assembly views were inspected. Coupled motion and parametric behavior were reported by the learner. Exact CAD dimensions, angular ratio and sampled interference remain unverified. The repaired shaft support was checked against base-node displacement and a combined beam/torsion analytical estimate. A local tooth-flank contact model demonstrated balanced X support/loading forces and a compressive stress region; actual contact pressure and mesh convergence remain unverified. Isolated shaft torsion showed close agreement with analytical twist and displacement; nominal stress differences were approximately 2.9%. Post-correction tooth-bending results, corrected combined-load shaft stress extrema, actual mesh revisions and mesh convergence remain pending. Design remains preliminary; no material, shaft or gear strength rating established.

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
