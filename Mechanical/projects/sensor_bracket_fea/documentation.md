# Sensor Mounting Bracket — Parametric CAD and Structural FEA

**Field:** Mechanical engineering  
**Project type:** Independent CAD, assembly and structural-analysis lab  
**Period:** November 2026  
**Status:** CAD and preliminary linear-static simulation completed; engineering validation outstanding.

## 1. Objective and scope

Design a sensor mounting bracket, model its attachment to a plate, and evaluate the bracket's response to a lateral load. The objective was to connect parametric CAD, mechanical interfaces, engineering drawings and finite element analysis (FEA), rather than release a production-ready part.

## 2. Tools and design definition

| Item | Recorded design or analysis detail |
| --- | --- |
| CAD | FreeCAD 1.0.2; parametric modeling and assembly |
| Bracket base | Target 60 × 35 × 4 mm |
| Upright | Target 35 × 40 × 4 mm |
| Sensor adjustment | 16 mm vertical slot |
| Mounting interface | Two mounting holes; intended 40 mm pitch |
| Mounting plate | 100 × 60 × 5 mm |
| Hole dimensions | Plate Ø3.5 mm; bracket sketch Ø3.4 mm |
| Analysis tools | FreeCAD FEM, Gmsh, CalculiX |
| Material model | PLA/plastic assumption; exact entered material constants not recovered |

Dimensions above are design targets from the case-study notes, not independently inspected dimensions of an archived CAD file.

## 3. Engineering method

- Model the base, upright, adjustment slot and mounting features parametrically.
- Assemble the bracket and mounting plate using a fixed-joint exercise.
- Prepare technical drawing views and examine the interface dimensions.
- Set up a first-pass linear-static model with a second-order Gmsh mesh and CalculiX.
- Apply a distributed 5 N lateral face load, with the underside fully fixed.
- Review displacement and equivalent stress contours.

The fixed underside idealizes the support; actual fasteners, contact, and compliance could change the stress distribution. The hole diameters also require a final fit and tolerance check.

## 4. Simulation results

| Quantity | Recorded preliminary result |
| --- | --- |
| Applied load | 5 N |
| Maximum displacement | 0.06322 mm (63.22 µm) |
| Maximum displayed Tresca equivalent stress | Approximately 0.478 MPa |
| Deformed-shape visualization scale | 76× |

The displacement and stress values are recorded simulation outputs, not physical measurements. A useful reasonableness check is that the deformed-shape scale exaggerates actual movement; the displayed deflection is not the physical deflection.

For a linear elastic model with unchanged boundary conditions, displacement and stress scale with applied load. This relationship should be checked using a second load case before relying on the model. No numerical factor of safety is claimed because material allowables and the exact solver inputs have not been verified.

## 5. Limitations and future validation

- Archive the native FreeCAD file, drawing PDF, mesh settings and material parameters.
- Inspect hole alignment and tolerance stack-up; define the intended fasteners.
- Perform mesh refinement and compare displacement and stress at consistent locations.
- Compare an appropriate simplified bending calculation with the FEA result.
- Account for printed polymer anisotropy, creep and loading direction if a printed prototype is used.
- Define acceptance limits and test a physical specimen before claiming structural qualification.

## 6. Skills demonstrated

Parametric CAD, assembly interfaces, dimensioning, load application, boundary conditions, mesh generation, linear-static FEA, stress interpretation, and engineering verification planning.

## 7. Project records and artifacts

Source records: November 9–11, 2026 mechanical CAD/FEM study; sensor-bracket-case-study.md; chapter-03-assembly-and-fea.md. These records identify the original bracket model, assembly, displacement and Tresca screenshots, but the original image files and native CAD were not recovered for this portfolio entry. No substitute images are presented as project evidence.

Technical reference: [FreeCAD FEM Workbench](https://wiki.freecad.org/FEM_Workbench).
