# M15 — Single-stage gear transmission

**Field:** Mechanical engineering | **Level:** Foundational  
**Status:** In progress — parametric CAD assembly and preliminary motion testing complete; exploratory structural FEM, corrected shaft displacement check and preliminary tooth-contact load-transfer study and isolated shaft torsion comparison completed. Quantitative verification and strength assessment pending.

## 1. Project summary
Design and analyze a single-stage external spur-gear transmission in FreeCAD. The project will connect gear geometry with rotational speed, torque and mechanical power.

## 2. Engineering objectives
- Design a two-spur-gear assembly and calculate its nominal dimensions.
- Predict speed ratio, rotational direction and ideal output torque.
- Verify nominal geometry, mesh and rotation in CAD.
- Identify efficiency losses and backlash as separate practical checks.

## 3. Requirements and constraints
| Parameter | Preliminary design value |
| --- | --- |
| Input speed magnitude | 600 rpm |
| Target output speed magnitude | 300 rpm |
| Assumed input torque | 0.5 N·m (not a measured motor rating) |
| Reduction ratio | 2:1 |
| Tooth counts (input/output) | 20 / 40 |
| Module | 2 mm, both gears |
| Reference pressure angle | 20°, both gears |
| Tooth system | Standard unshifted full-depth external involute spur |
| Nominal center distance | 60 mm |
| CAD | FreeCAD and free workbenches only |

The numerical inputs are instructional design assumptions, not specifications of a selected physical motor. The implemented educational design uses 10 mm face width, 8 mm nominal shaft and bore diameter, 30 mm shafts, and a 90 × 30 × 5 mm support plate. Physical fit, backlash and retention remain unvalidated.

## 4. Tools and methods
FreeCAD 1.0.2 on Windows; FCGear 1.4.0 for involute gears, Spreadsheet for master parameters, Part for shafts, Part Design for the support plate, and native Assembly for joint-based kinematics. Spreadsheet aliases and expressions drive geometry. FreeCAD FEM, Gmsh and CalculiX are used for separate exploratory static structural analyses.

## 5. Engineering design
Selected a 20-tooth driving gear and derived a 40-tooth driven gear from the 2:1 speed reduction requirement. Module 2 mm and matching 20° reference pressure angles provide a conventional, readily inspectable educational gear pair. Nominal pitch/outside/root diameters are 40/44/35 mm and 80/84/75 mm respectively. Gear centers lie at (0, 0) and (60, 0) mm with parallel Z axes. Initial tooth phase must be set during assembly.

## 6. Engineering analysis
See [calculations.md](calculations.md) for assumptions, equations and analytical results. At the assumed 600 rpm and 0.5 N·m input, predicted output is 300 rpm and 1.0 N·m in the opposite direction. Ideal shaft power is 31.42 W on both sides; tangential and radial mesh forces are 25 N and 9.10 N respectively. Over an illustrative 60 s interval, ideal transferred energy is 1,884.96 J. A hypothetical motor screening exercise demonstrates backward requirements analysis and cost/mass trade-offs; no physical motor has been selected.

## 7. Implementation
Implemented two parametric involute gears with concentric bores, two cylindrical shafts and a support plate with two shaft openings. The plate is grounded; two revolute joints connect shafts to plate, two fixed joints connect gears to shafts, and one gear joint couples shaft rotation at the intended 2:1 ratio. The intended mechanism has one independent rotational degree of freedom. Joint-based rotation was demonstrated interactively by the learner; the gear joint is an ideal kinematic constraint, not a contact or load simulation.

Nominal geometry is controlled by the master spreadsheet. The plate margin factor is 7.5, giving a 15 mm margin, 90 mm length and 30 mm width. Nominal axial layout: shafts span Z = −10 to 20 mm, plate −10 to −5 mm, gears 0 to 10 mm; intended plate-to-gear gap 5 mm. The screenshot labels “Plate minimum X/Y” show positive 15 values; these may be directed sketch distances rather than signed coordinates. Verify actual coordinates and clarify labels in Chapter 4.

### Analytical performance and backlash controls
Added spreadsheet-driven mechanical performance estimates using assumed efficiency and a mesh backlash allowance. For a 90% illustrative efficiency at the nominal operating point, predicted output torque is 0.90 N·m, useful output power 28.27 W and power loss 3.14 W. The learner confirmed the output-torque calculation changed to 0.80 N·m at 80% efficiency.

Initial FCGear properties indicated zero backlash and a 0.25 radial clearance coefficient. The selected gear features (DrivingGear001 and DrivenGear) were assigned an intended equal split of the illustrative 0.15 mm mesh backlash allowance, with each gear receiving 0.075 mm. The learner reported the values responded to spreadsheet parameter changes. The sensitivity test and spreadsheet unit-label correction are described below; this is not a measurement of actual mechanical backlash.

### CAD evidence
![Isometric assembly](images/01-Isometric_assembly.png)
![Top view](images/02-Topview.png)
![Side view](images/03-Side_view.png)
![Master spreadsheet](images/04-Master_spreadsheet.png)

Four committed screenshots were retrieved and visually inspected: they show the assembled components, apparent tooth engagement, axial alignment and nominal spreadsheet values. They are qualitative evidence, not dimensional or interference measurements.

## 8. Verification and results
| Verification item | Method | Acceptance criterion | Result |
| --- | --- | --- | --- |
| Gear geometry | Compare CAD nominal parameters and measured geometry with analytical predictions | Target agreement within 0.01 mm for nominal diameters and center distance; assess any root-profile differences separately | Spreadsheet nominal values checked against screenshot; CAD measurements pending |
| Speed ratio and direction | Compare input and output angular displacement in CAD with predictions | +360° input → −180° output relative to initial phase; within 0.1° of predicted displacement at selected positions | Coupled rotation reported; numerical angular verification pending |
| Mesh and clearance | Inspect tooth phase and check unintended solid overlap at sampled positions | No unintended positive-volume interference above CAD numerical tolerance at sampled positions; document sampling and tolerance | Pending CAD |
| Ideal torque and power | Check analytical relationships and units | Ideal input and output power agree before rounding | Pass (analytical only): 10π W on each shaft |
| Backlash | Document clearance assumptions and assess reversal behavior where supported | Report modeled clearance or explicitly state inability to quantify; do not infer physical backlash from ideal gear joint | Partial: parameter sensitivity verified numerically; learner confirmed unit correction; independent geometric verification pending |
| Efficiency losses | Identify loss mechanisms and distinguish estimates from measured efficiency | Identify relevant loss mechanisms and label assumptions; no claim of measured efficiency | Analytical estimate and selected spreadsheet response checked; physical measurement not performed |

### Preliminary parametric experiments
| Input change | Predicted geometry | Learner-reported result |
| --- | --- | --- |
| Plate margin factor 7.5 → 10 at module 2 mm | Plate 90 × 30 → 100 × 40 mm; center distance unchanged at 60 mm | Plate grew; gear and shaft positions unchanged; coupled rotation preserved |
| Module 2 → 3 mm with margin factor restored to 7.5 | Pitch diameters 60/120 mm; center distance 90 mm; plate 135 × 45 mm; ratio unchanged | Both gears grew; learner reported correct overall behavior |

### Backlash sensitivity experiment
| Total mesh allowance (mm) | Predicted angular backlash input/output (°) | Nominal tip clearance (mm) | Result |
| --- | --- | --- | --- |
| 0.15 | 0.429718 / 0.214859 | 0.50 | Baseline calculation magnitude observed |
| 0.30 | 0.859437 / 0.429718 | 0.50 | Angular calculation magnitudes doubled; tip clearance unchanged |

Two screenshots supplied in chat were reviewed. The radian and degree rows incorrectly showed length units because the backlash cell used mm whereas the diameter cells held scalar millimetre magnitudes. Corrective formulas are documented in [calculations.md](calculations.md); the learner subsequently confirmed the unit correction worked. No corrected screenshot was supplied. The reported gear-parameter response is preliminary; exact individual property values, rotation after this particular change and actual tooth-flank clearance have not been independently verified.

Preliminary functional tests passed based on learner observations. Exact dimensions, updated gear-joint radii and numerical motion were not independently measured. The committed spreadsheet screenshot shows nominal module 2 and margin factor 7.5 restored.

The numerical CAD acceptance tolerances above are proposed educational checks, not manufacturing tolerances or industry standards. A sampled interference check is not proof of continuous collision-free operation.

### Preliminary structural FEM investigation
The project scope was expanded to investigate failure mechanisms using the free FreeCAD FEM workbench and CalculiX. A single driving gear was exported to a separate analysis document; a reference elastic steel model, intended fixed cylindrical bore, distributed single-flank load and Gmsh mesh were used for an illustrative static test. Subsequent diagnostics identified that only a bore edge was fixed, rather than the intended full bore surface. An initial 1 mm mesh run was reported to be slow; the 2 mm mesh configuration completed. Material-input prerequisites were resolved before the run.

| Pre-correction, edge-supported baseline result | Value |
| --- | --- |
| Maximum Von Mises stress | 42.13013 MPa |
| Maximum displacement | 0.00094648 mm (learner-reported UI result) |
| Peak node coordinates | (3.54182, 1.85889, 10.0) mm |
| Nominal radial position of hotspot | 4.0 mm, consistent with the fixed bore edge |

The stress ranges were verified against copied Python results. The peak location suggests boundary-condition sensitivity, not necessarily tooth bending failure. Mesh convergence, actual load direction, root-region stress, and physical material/load validation are pending. See [calculations.md](calculations.md) for the complete stress ranges, modeling assumptions, and data-transcription correction. The earlier results are retained for traceability, not a final tooth strength assessment.

### Exploratory material sensitivity (pre-correction)
The learner independently reran the preliminary single-gear FEM with PLA-generic, obtaining a maximum von Mises stress of 40.67934 MPa, 3.44% lower than the reference steel result (42.13013 MPa). The reported peak node and maximum mesh-size setting remained unchanged, and both result objects report 111,943 nodes. Extracted elastic moduli (steel 210 GPa, PLA 3.64 GPa) and maximum displacements (steel 0.946477 µm, PLA 55.554140 µm) provide a numerical displacement ratio of 58.70 versus the inverse-modulus estimate of 57.69. The PLA preset lists inconsistent conventional tensile/yield strengths; these must not be treated as design allowables. Identical mesh topology, loading, boundary conditions, root-region stress and mesh convergence remain to be established. This is an exploratory numerical comparison, not a validated material-selection or strength result. See [calculations.md](calculations.md#84-exploratory-material-comparison--pla-generic).

### Gear boundary-condition correction

Inspection of exaggerated deformation prompted a diagnostic of both gear analyses. Both fixed constraints referenced Edge246. The maximum displacement within the sampled bore-node region was 0.00032043 mm for steel and 0.01873830 mm for PLA, confirming that the surrounding bore region was not fixed as intended. The learner corrected the constraints to the cylindrical bore surface. Verification of the corrected bore constraint and fresh solver results for both materials are pending; earlier results must not be attributed to the corrected models.

### Driving shaft — combined bending and torsion

A separate 8 mm diameter, 30 mm long solid shaft cantilever model was analyzed under a 26.6 N transverse end force and 0.5 N·m axial torque. The initial solver output showed nonphysical displacement of approximately 4.06 × 10¹¹ mm due to missing fixed-end support. That run was rejected, the full opposite end face was fixed and the analysis was repeated. The repaired model has zero displacement at all 77 sampled fixed-end nodes.

| Verification quantity | Result |
| --- | ---: |
| Corrected maximum physical displacement | 0.00762863 mm (7.62863 µm) |
| Combined hand-calculated bending/torsion tip displacement (assumed steel E = 210 GPa, ν = 0.30) | 0.00751723 mm |
| Difference relative to simplified prediction | +1.48% |
| Physical result nodes | 1,860 |
| Peak displacement position | Approximately (0, −4, 30) mm |
| Corrected stress extrema | Pending extraction |
| Material settings / actual mesh settings / convergence | Pending verification |

The deformation magnitude and location are consistent with the simplified analytical prediction. The nominal hand-calculated combined bending/torsion equivalent stress is 18.06 MPa, not an extracted FEM maximum. No actual bearing-support configuration, validated load capacity or physical material strength is established. Detailed calculations, incorrect-run diagnostics and limitations are in [calculations.md](calculations.md#86-driving-shaft--combined-bending-and-torsion-chapter-43).

### Tooth-flank contact stress — exploratory pitting investigation

A separate FreeCAD/CalculiX model approximated the two involute flanks near the nominal pitch point using curved steel segments. The 0.20 mm axial slice, plane-strain approximation, frictionless contact and 0.005 mm starting gap were chosen for a computationally practical study. The target slice load was 0.532 N, scaled from the nominal 26.6 N normal force across the full 10 mm face width. A −0.0051 mm prescribed displacement closed the gap and induced compression. Geometry verification confirmed two valid, separated solids and the intended radii.

| Quantity | Reported result |
| --- | ---: |
| Maximum von Mises stress | 58.3807 MPa |
| Maximum / minimum principal stress (global extrema) | +3.6816 / −109.9432 MPa |
| Maximum shear stress | 30.6709 MPa |
| Maximum displacement (including gap closure) | 0.00510000 mm |
| Result nodes | 39,849 |
| Final X reaction at fixed support | +0.574009 N |
| Final X reaction at prescribed loading | −0.574009 N |
| Difference between actual and target force | +7.90% |
| Hertz analytical peak pressure at actual load | 152.04 MPa (not FEM contact pressure) |

The matching, opposite X force components from the final CalculiX data file demonstrate load transfer through the contact model. The maximum von Mises node was near the curved interface at approximately (0.01232, 0.00360, 0.20) mm. Final reported mesh properties were 0.08 mm global and 0.006 mm local, although a coarser trial was suggested following slow solving; the actual saved input mesh revision and convergence are not confirmed. The model is educational and qualitative: contact pressure was not extracted, and the reported stresses and nominal load do not establish pitting life or gear surface strength. See [calculations.md](calculations.md#87-local-tooth-flank-contact-stress--exploratory-pitting-investigation-chapter-43) for model setup, reaction vectors, Hertz prediction and limitations.

### Isolated driving shaft torsion (4:lab.4)

The existing corrected shaft model was duplicated and the 26.6 N transverse force removed while retaining the 0.5 N·m axial torque and nominal shaft geometry. This controlled comparison isolates twisting from bending.

| Quantity | Analytical | FEM |
| --- | ---: | ---: |
| Maximum nominal shear / global maximum (MPa) | 4.973592 | 5.11666 |
| Maximum nominal von Mises / global maximum (MPa) | 8.614514 | 8.86231 |
| Maximum free-end rim displacement (mm) | 0.001847334 | 0.001847368 |
| Average twist (rad) | 0.000461834 | 0.000461840 |
| Fixed-end displacement (mm) | 0 | 0 |

The reported FEM contains 1,860 result nodes. The maximum shear and von Mises values were approximately 2.9% above nominal elastic predictions; average twist and rim displacement differed by less than 0.01%. The comparison supports numerical consistency for the simplified model, not physical strength, fatigue life or mesh convergence. See [calculations.md](calculations.md#88-isolated-driving-shaft-torsion-4lab4) for details.

The preliminary FEM learning labs are complete: 4:lab.1 tooth bending (exploratory, corrected support results pending), 4:lab.2 combined bending/torsion, 4:lab.3 tooth contact and 4:lab.4 isolated torsion. Remaining engineering validation tasks are distinct from completion of these instructional experiments.

### FEM evidence and revision status

The repository contains the following native model and image files from commit [95dbb70](https://github.com/ProfessorSocks/Camille_West_Mechatronics_Resume/commit/95dbb70ab85ccd6591d61b5f8628caf49b3f671d). Their presence has been confirmed; the precise saved model revisions, image contents and displayed deformation scale have not been independently verified against the corrected runs.

- [driving_gear_bending.FCStd](FEM/driving_gear_bending.FCStd) — driving-gear structural analysis.
- [driving_gear_bending.FCSt.FCStd](FEM/driving_gear_bending.FCSt.FCStd) — additional gear model revision; confirm which is authoritative.
- [DrivingShaftStress1.FCStd](FEM/DrivingShaftStress1.FCStd) — shaft structural analysis.
- [DrivingGear001 STEP geometry](cad/single_stage_gear_transmission_test-DrivingGear001.step) — component export.
- [Tooth-bending evidence](images/FEM_Tooth_Bending/): [Before](images/FEM_Tooth_Bending/Before.png), [deformation image 1](images/FEM_Tooth_Bending/tooth_bending_Factor_106.png), [deformation image 2](images/FEM_Tooth_Bending/tooth_bending_Factor_56.2.png).

Expected additional evidence for the contact study (learner reported completing the simulation on 2026-12-25; these files have not yet been independently confirmed in the repository): `FEM/gear_tooth_contact.FCStd`, `images/FEM_Tooth_Contact/` (mesh, stress contour and result summary), and the final CalculiX reaction output excerpt. Do not treat the suggested filenames as verified committed files.

Expected torsion evidence (not yet independently confirmed in the repository): `FEM/driving_shaft_torsion.FCStd`, stress/deformation screenshots in `images/FEM_Shaft_Torsion/` and the result popup.

### Next verification milestones

1. Confirm the authoritative gear FEM file, corrected bore boundary conditions and current shaft file revision; retain the previous runs only as clearly identified exploratory evidence.
2. Extract fresh gear and shaft stress extrema, maximum displacement, stress hotspot locations, material properties, physical node counts and mesh settings. Record the load and support references for each run.
3. Save screenshots of the corrected support/load setup, von Mises stress field (legend and units visible), and deformed/undeformed comparison (display magnification explicitly identified). Suggested shaft evidence folder: `images/FEM_Shaft_Stress/`.
4. Perform a controlled mesh refinement study; distinguish localized fixed-support concentrations from representative tooth-root or shaft stress.
5. The isolated shaft torsion and preliminary tooth-contact learning studies are complete. Numerical pressure extraction, fatigue lifetime and physical validation remain outside the current demonstrated results. Complete dimensional checks, sampled interference checks and technical drawings before closing the project.

## 9. Limitations and improvements
CAD implementation and preliminary motion testing are complete. No physical prototype, measured efficiency, quantitative backlash measurement or load-capacity validation has been completed. CAD kinematic constraints alone do not establish actual tooth contact, strength or physical performance. The preliminary elastic FEM analyses are separate, simplified load models; peak stress is not a demonstrated safety factor or allowable torque. The corrected shaft displacement is numerical evidence only. No contact fatigue, material fatigue, validated bearing-support model or mesh convergence study has been completed.

## 10. Demonstrated competencies
Instructional assessments have demonstrated torque and mechanical power calculations, ideal gear speed–torque relationships, gear ratio selection from speed requirements, angular displacement, standard spur gear diameter calculations, center distance, nominal CAD positioning, angular speed conversion, mesh force analysis, work and energy, motor operating point calculations and requirements-based candidate screening. See [engineering Q&A](engineering_qa.md) for selected verified learner responses. CAD implementation additionally demonstrates spreadsheet-driven geometry, parametric interfaces, joint-based assembly, and preliminary dependency testing. Quantitative verification remains pending.

## 11. Project files
| Path | Purpose |
| --- | --- |
| [calculations.md](calculations.md) | Engineering analysis and assumptions |
| [engineering_qa.md](engineering_qa.md) | Selected verified learner responses; supplemental evidence of analytical understanding |
| [cad/](cad/) | Native editable FreeCAD design models |
| [FEM/](FEM/) | Separate native FreeCAD structural analysis models; retain traceable run revisions |
| [images/](images/) | Design and verification screenshots |
| [exports/](exports/) | STEP and optional STL exports |
| [drawings/](drawings/) | Dimensioned technical drawings |

Native CAD is the authoritative design source; exports and drawings should match its revision. Multiple similarly named FEM models and tracked FreeCAD backups (.FCBak) are present; confirm the current authoritative model before cleaning up or archiving older files. Personal notes and Anki materials are maintained separately.

## 12. References
- [FreeCAD official documentation](https://wiki.freecad.org/)
- [Mechanical Engineering Communication Lab — MIT](https://mitcommlab.mit.edu/meche/)
- [Mechanical planned projects](../../planned_projects.md)

- [KHK — Calculation of Gear Dimensions](https://khkgears.net/new/gear_knowledge/gear_technical_reference/calculation_gear_dimensions.html)
- [Carnegie Mellon University — Introduction to Mechanisms: Gears](https://www.cs.cmu.edu/~rapidproto/mechanisms/chpt7.html)

- [FreeCAD — FEM fixed constraint](https://wiki.freecad.org/FEM_ConstraintFixed)
- [Jönköping University — Beam theory](https://mechanics.ju.se/SolidMechanics/BeamTheory.html)
- [Jönköping University — Torsion](https://mechanics.ju.se/SolidMechanics/Torsion.html)

Further technical references will be added as they are used.
