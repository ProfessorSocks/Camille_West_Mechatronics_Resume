# Two-Transistor RTL NOR Gate — Design and Simulation

**Project:** Two-input resistor–transistor logic (RTL) NOR gate  
**Tools:** KiCad Schematic Editor and integrated ngspice simulator  
**Project type:** Digital electronics / mechatronics engineering learning project  
**Status:** Four DC logic cases verified in simulation; **not physically built or hardware-validated**  
**Supply:** 5 V DC

## 1. Objective and scope

Design a two-input NOR logic gate from discrete NPN bipolar junction transistors (BJTs), select appropriate resistors using circuit equations, and verify its steady-state truth table by DC operating-point simulation. The goal was to practice transistor switching, Kirchhoff's laws, Ohm's law, circuit modeling, and engineering verification, then seek professional feedback.

The project uses **two 2N3904 schematic symbols**. The successful ngspice tests used **generic built-in NPN models**, *not* device-specific manufacturer 2N3904 models. All reported measurements below come from simulations, not physical instruments.

### Logic specification

The Boolean function is:

\[
Y=\overline{A+B}
\]

| A (V) | B (V) | Expected output |
|---:|---:|---|
| 0 | 0 | HIGH |
| 0 | 5 | LOW |
| 5 | 0 | LOW |
| 5 | 5 | LOW |

A HIGH input is represented by 5 V and a LOW input by 0 V. The simulated output is unloaded.

## 2. Circuit architecture and components

| Ref. | Component | Value / description | Purpose |
|---|---|---|---|
| Q1, Q2 | NPN BJT symbols | 2N3904 | Pull the output toward ground when driven ON |
| R1, R2 | Fixed base resistors | 39 kΩ each | Limit transistor base currents |
| R3 | Fixed collector pull-up resistor | 4.7 kΩ | Pull output toward +5 V when both BJTs are OFF |
| V1 | DC source | 5 V | Logic-circuit supply |
| V2 | DC source | 0 or 5 V | Input A |
| V3 | DC source | 0 or 5 V | Input B |

**Connection topology:**
- V1 positive → R3 → common collector/output node (**OUT**).
- Q1 collector and Q2 collector → OUT.
- Q1 emitter and Q2 emitter → SPICE ground (node 0).
- Input A (V2 positive) → R1 → Q1 base.
- Input B (V3 positive) → R2 → Q2 base.
- All three DC-source negative terminals → ground.

When **both** transistors are OFF, R3 pulls OUT HIGH. When **either** transistor receives enough base drive to saturate, that transistor pulls OUT LOW. Both ON transistors share current from the same pull-up resistor.

> **Schematic and physical-build note:** During debugging, an incorrect collector/emitter arrangement was corrected. Before building hardware or exporting PCB files, check that each schematic symbol's named **C/B/E** terminals agree with its model pin mapping *and* the exact manufacturer's physical package/footprint pinout. A simulation-only pin swap must not be mistaken for a corrected physical schematic.

**Suggested evidence to add:** final readable KiCad schematic (PDF or PNG), showing R1–R3, Q1/Q2, voltage sources, ground, and OUT.

## 3. Design calculations

### 3.1 Collector current — one transistor ON

Using the initial *design assumption* that a saturated transistor has \(V_{CE(sat)}\approx0.20\,\text{V}\):

\[
V_{R3}=V_{CC}-V_{CE(sat)}=5.00-0.20=4.80\,\text{V}
\]

\[
I_{R3}\approx I_C=\frac{V_{R3}}{R3}
=\frac{4.80\,\text{V}}{4700\,\Omega}
=1.021\,\text{mA}
\]

This is a first-pass estimate for one ON transistor with no output load. The simulation later predicted a lower saturation voltage and therefore a slightly larger current.

### 3.2 Base current

Approximating the forward-biased base–emitter junction as \(V_{BE}\approx0.70\,\text{V}\):

\[
V_{RB}=V_{IN}-V_{BE}=5.00-0.70=4.30\,\text{V}
\]

\[
I_B=\frac{V_{RB}}{R_B}
=\frac{4.30\,\text{V}}{39{,}000\,\Omega}
=0.1103\,\text{mA}=110.3\,\mu\text{A}
\]

### 3.3 Forced current gain as a design check

\[
\beta_{\mathrm{forced}}=\frac{I_C}{I_B}
\approx\frac{1.021\,\text{mA}}{0.1103\,\text{mA}}
\approx9.26
\]

A forced ratio near 10 was used as a **starting switching-design assumption**, not as a measured transistor gain or proof of guaranteed saturation. The forward-active equation \(I_C\approx\beta I_B\) cannot simply be applied once the transistor saturates or collector resistance limits the current.

## 4. Simulation method and verified results

**Analysis:** ngspice DC operating point (\`.op\`) at **TEMP = TNOM = 27 °C**, using generic models defined in the exported netlist as \`.model __Q1 NPN\` and \`.model __Q2 NPN\`.

Each input source was set independently to 0 or 5 V, the analysis was rerun, and the output voltage and relevant device currents were copied from the ngspice log.

### 4.1 Completed truth table

| Input A (V) | Input B (V) | Simulated OUT (V) | Observed logic | Match? |
|---:|---:|---:|---|---|
| 0 | 0 | 5.000000 | HIGH | Yes |
| 0 | 5 | 0.0662584 | LOW | Yes |
| 5 | 0 | 0.0662584 | LOW | Yes |
| 5 | 5 | 0.0510547 | LOW | Yes |

**Conclusion limited to this test:** The unloaded, generic-model circuit produced the expected **steady-state NOR truth table** for all four ideal 0/5 V combinations.

### 4.2 Selected measurements

| A / B | R3 current | Q1 collector current | Q2 collector current | Notable base measurements |
|---|---:|---:|---:|---|
| 0 / 0 | 20.0004 pA | 10.0002 pA | 10.0002 pA | Both bases ≈ 195 nV |
| 0 / 5 | 1.04973 mA | ≈ 0 | 1.04973 mA | Q2: \(I_B=108.21\,\mu\text{A}\), \(V_B=0.779822\,\text{V}\) |
| 5 / 0 | 1.04973 mA | 1.04973 mA | ≈ 0 | Q1: \(I_B=108.21\,\mu\text{A}\), \(V_B=0.779822\,\text{V}\) |
| 5 / 5 | 1.05297 mA | 526.484 µA | 526.484 µA | Each: \(I_B=108.563\,\mu\text{A}\), \(V_B=0.766056\,\text{V}\) |

The tiny OFF-state currents are model leakage currents. Output LOW values of roughly 51–66 mV are **simulation predictions**, not guaranteed 2N3904 hardware values.

### 4.3 Cross-checks against circuit equations

**One transistor ON:** With OUT measured at 0.0662584 V,

\[
I_{R3}=\frac{5.000-0.0662584}{4700}
\approx1.04973\,\text{mA}
\]

With the simulated ON-base voltage of 0.779822 V,

\[
I_B=\frac{5.000-0.779822}{39{,}000}
\approx108.21\,\mu\text{A}
\]

\[
\beta_{\mathrm{forced}}\approx\frac{1.04973}{0.10821}=9.70
\]

**Both transistors ON:** Kirchhoff's current law at OUT gives

\[
I_{R3}\approx I_{C1}+I_{C2}
=526.484\,\mu\text{A}+526.484\,\mu\text{A}
=1.052968\,\text{mA}
\]

The independent resistor calculation is:

\[
I_{R3}=\frac{5.000-0.0510547}{4700}
\approx1.05297\,\text{mA}
\]

Both calculations agree with the reported log values to the shown precision. Since both transistor models and input drives were identical, the simulated collector currents split evenly. Physical BJTs may not share current equally.

**Suggested evidence to add:** screenshots or exported text of each of the four ngspice runs, clearly labeled A/B = 00, 01, 10, and 11.

## 5. Limitations, risks, and future validation

1. **Generic model:** The schematic identifies 2N3904 transistors, but simulation used default generic NPN models. Repeating tests with an appropriate manufacturer/device-specific model would improve predictive relevance.
2. **No physical prototype:** No breadboard measurements, actual resistor tolerances, device spread, or package-level pin checks were reported.
3. **No output load:** A downstream load can alter current and output levels; the observed 5 V HIGH and low millivolt LOW values alone do not establish load capacity.
4. **No noise margins or transfer curve:** DC testing at only 0 and 5 V inputs does not establish switching thresholds or immunity to electrical noise.
5. **No transient verification:** Propagation delay, rise/fall times, and storage effects associated with saturated BJTs were not measured.
6. **5 V / 3.3 V interoperability:** The unloaded HIGH is approximately 5 V. Do not attach it directly to a 3.3 V microcontroller input unless its actual absolute-maximum and recommended input specifications permit it; an appropriate interface or verified lower-voltage output stage may be required.
7. **Physical design consistency:** Verify C/B/E symbol terminal names, SPICE model mappings, and physical device/footprint pins independently before hardware fabrication.

**Practical next steps:** Obtain and compare a credible 2N3904 model; simulate a representative load; run a DC input-voltage sweep and a transient switching test; check worst-case resistor/device variations; and, if hardware is built, measure HIGH/LOW levels and current safely.

## 6. Questions for professional review

1. **Circuit design:** Are the two-transistor RTL NOR topology and 4.7 kΩ / 39 kΩ resistor values reasonable for a simple 5 V demonstration? What would you change, and why?
2. **Simulation and verification:** How representative is the generic NPN SPICE model of real 2N3904 devices, and which additional tests would be most useful?
3. **Reliability and interfacing:** What weaknesses should I address first regarding saturation, output loading, noise margins, and connections to a 3.3 V microcontroller?
4. **Engineering development:** Based on the schematic, calculations, and recorded tests, what improvements would strengthen the design or its engineering documentation?

### Professional feedback (to be completed)

- Reviewer and credentials:
- Date of review:
- Observations:
- Recommended design changes:
- Planned follow-up tests:
- Changes completed after review:

> No professional review outcome has been recorded here yet.

## 7. Project reflection

The circuit was initially designed using first-order BJT switching assumptions and resistor calculations. Building the schematic in KiCad revealed the importance of identifying actual collector, base, and emitter connections: at first, model/pin mismatches prevented reliable interpretation of the simulation. After the pin and model configuration issues were corrected, ngspice produced successful DC operating-point results. Comparing these with Ohm's law, KVL, and KCL helped link an abstract truth table to physical quantities, while also demonstrating that a passing simulator result is narrower than full real-world design validation.

## 8. References

- [onsemi — 2N3904 NPN transistor datasheet](https://www.onsemi.com/pdf/datasheet/2n3904-d.pdf). Consult for device-specific ratings, pinout, and saturation test conditions; these were **not** the model parameters used in the simulation.
- [KiCad — Schematic Editor documentation](https://docs.kicad.org/9.0/en/eeschema/eeschema.html). Schematic capture and SPICE simulation workflow.
- [ngspice documentation](https://ngspice.sourceforge.io/docs.html). DC operating-point and BJT model concepts.
- Alexander and Sadiku, *Fundamentals of Electric Circuits*. Background: Ohm's law, Kirchhoff's voltage and current laws.
- Horowitz and Hill, *The Art of Electronics*, 3rd ed. Background: transistor switching and logic circuits.

---

*All numerical simulation results above were transcribed from the project's four supplied ngspice logs. Results describe a simulation exercise and should not be presented as tested physical-device specifications.*
