# Adjustable Belt Tensioner — Mechanical Design and Preliminary Analysis

**Field:** Mechanical engineering  
**Project type:** Independent CAD assembly and mechanical sizing study  
**Period:** November 2026  
**Status:** Preliminary design and hand calculations; final assembly and validation incomplete.

## 1. Objective and scope

Develop an adjustable idler mechanism for a belt drive. The intended mechanism uses a sliding carriage to change pulley position and belt tension while providing a stable load path to the mounting bracket.

The design study addresses force direction, carriage fit and axle bending. It is not a manufactured or load-qualified tensioner.

## 2. Concept and components

| Component | Function |
| --- | --- |
| Base bracket | Supports and guides the sliding carriage |
| Sliding carriage | Provides positional adjustment |
| Pulley axle | Supports the idler and transfers belt loads |
| Idler pulley | Redirects the belt |
| Adjustment and locking hardware | Intended to set and retain carriage position; final details outstanding |

The earlier CAD review recorded four modeled solids: bracket, carriage, axle and pulley. Native geometry is not currently archived here. The adjustment screw and locking fasteners remain design tasks.

## 3. Preliminary engineering calculations

### 3.1 Belt force

Assume two equal belt tension forces, each 40 N, with a 60° included angle between their force vectors at the pulley. The vector resultant is:

$$R = \sqrt{T_1^2 + T_2^2 + 2T_1T_2\cos\theta}$$

$$R = \sqrt{40^2 + 40^2 + 2(40)(40)\cos 60^\circ} = 69.28\ \text{N}$$

A preliminary load multiplier of 1.5 gives a design load of 103.92 N. This is an assumed sizing load, not a measured belt tension or a demonstrated safety factor.

### 3.2 Axle bending

For an illustrative 10 mm cantilever lever arm:

$$M = FL = 103.92(10) = 1039.2\ \text{N·mm}$$

For an assumed solid circular axle of 8 mm diameter, the nominal bending stress would be:

$$\sigma = \frac{32M}{\pi d^3} \approx 20.7\ \text{MPa}$$

The 8 mm dimension is the assumption required to reproduce the earlier nominal stress estimate; it has not been confirmed against the actual CAD geometry. Actual bearing support, stress concentrations and loading may invalidate the cantilever model. No material strength or safety factor is claimed.

### 3.3 Sliding fit

| Parameter | Preliminary nominal dimension |
| --- | ---: |
| Guide width | 24.0 mm |
| Carriage width | 23.6 mm |
| Total nominal clearance | 0.4 mm |
| Symmetric clearance per side | 0.2 mm |

The nominal clearance does not account for print variation, surface finish, temperature, wear or tolerances. The fit must be checked on the intended manufacturing process.

## 4. Verification status

| Check | Status |
| --- | --- |
| Concept CAD and component definition | Recorded in prior review |
| Belt resultant and assumed design load | Calculated and checked |
| Axle nominal bending estimate | Conditional preliminary calculation |
| Sliding clearance | Nominal calculation |
| Adjustment and locking design | Outstanding |
| Mesh-converged FEM or physical load testing | Not verified |

## 5. Next steps

Finalize the adjustment and locking hardware; retrieve the native CAD and STEP files; confirm actual axle dimensions, material properties, fastener loads and supports; verify travel and interference; calculate deflection and appropriate allowable stresses; then perform FEA and a controlled bench test if feasible.

## 6. Skills demonstrated

Mechanical concept design, assemblies, vector statics, bending stress, load paths, tolerance and clearance analysis, design assumptions, and verification planning.

## 7. Project records and artifacts

Source records: November 19–26, 2026 FreeCAD belt-tensioner design discussions, including the November 25 preliminary sizing and November 26 validation plan. The original CAD, assembly screenshots and FEA outputs were not recovered. No fabrication or completed FEA is claimed.

Technical reference: [FreeCAD documentation](https://wiki.freecad.org/).
