# BJT LED Switch — Calculations and Verification

**Scope:** DC operating-point simulation and equation checks only. All results use generic SPICE BJT/LED models, not physically measured performance.

## 1. Parameters
V1 = +5 V; V2 = 0 or 5 V; R1 = 330 Ω; R2 = 10,000 Ω (saturation test) or 100,000 Ω (forward-active test); emitter = 0 V. The diode's model uses illustrative IS = 1e-13 A and N = 3. Conventional collector/base currents enter the NPN; emitter current exits.

## 2. Original OFF state (V2 = 0 V, R2 = 10 kΩ)
- Collector node: 4.6504 V.
- LED anode: 5.0000 V.
- LED/collector current: approximately 9.30 pA (generic model leakage).
- Base current: approximately zero. Exact base node voltage not retained.

The extremely small leakage does not represent meaningful LED illumination. Collector voltage need not reach precisely 5 V because semiconductor leakage and the diode model set the DC operating point.

## 3. Saturated ON state (V2 = 5 V, R2 = 10 kΩ)

**Junction voltages:**  
V_BE = V_B−V_E = 0.8327−0 = 0.8327 V.  
V_BC = V_B−V_C = 0.8327−0.0879025 = +0.7447975 V.  
V_CE = 0.0879025 V. Both BE and BC junctions forward-biased → saturation.

**Base current:**  
V_R2 = V2−V_BE = 5−0.8327 = 4.1673 V.  
I_B = 4.1673/10000 = 0.00041673 A = 416.73 µA (simulation ≈416.728 µA).

**Collector/LED current:**  
V_D1 = V_anode−V_cathode = 2.0447−0.0879025 = 1.9567975 V.  
V_R1 = 5−2.0447 = 2.9553 V.  
I_R1 = 2.9553/330 = 0.00895545 A = 8.95545 mA ≈ simulated I_D1 and I_C, 8.95546 mA.

**KCL:**  
|I_E| = I_C+I_B ≈ 8.95546+0.416728 = 9.372188 mA.  
Forced collector-to-base ratio ≈8.95546/0.416728 ≈21.49. This is not the guaranteed forward-active beta of a real 2N3904.

**Power:**  
P_R1 ≈ (2.9553)(0.00895545) = 26.466 mW.  
P_D1 ≈ (1.9567975)(0.00895546) = 17.525 mW electrical input.  
P_Q1 ≈ V_CE I_C+V_BE I_B ≈ 0.787 mW+0.347 mW = 1.134 mW.  
P_R2 ≈ (4.1673)(0.000416728) = 1.737 mW.

**Source power:**  
V1 supplies (5)(0.00895546) = 44.7773 mW.  
V2 supplies (5)(0.000416728) = 2.08364 mW.  
Total supplied ≈46.86094 mW; sum of component inputs agrees within rounding.

## 4. Forward-active state (V2 = 5 V, R2 = 100 kΩ)

**Simulator results:**  
I_C = 4.18872 mA; I_B = 41.8872 µA; |I_E| = 4.23061 mA.  
V_B = 0.811279 V; V_C = 1.71989 V; V_E = 0 V.  
LED anode = 3.61772 V; LED cathode = 1.71989 V.

**Junction voltages:**  
V_BE = +0.811279 V (forward bias).  
V_BC = 0.811279−1.71989 = −0.908611 V (reverse bias).  
Therefore Q1 is forward-active.

**Independent checks:**  
V_R2 = 5−0.811279 = 4.188721 V.  
I_B = 4.188721/100000 = 41.88721 µA.  
V_R1 = 5−3.61772 = 1.38228 V.  
I_R1 = 1.38228/330 = 4.18873 mA.  
V_D1 = 3.61772−1.71989 = 1.89783 V.  
KVL = 1.38228+1.89783+1.71989 = 5.00000 V.  
KCL = 4.18872+0.0418872 = 4.2306072 mA, consistent with emitter current.  
Forward-active I_C/I_B = 4.18872/0.0418872 = 100.0 for the model's operating point.

**Power balance from ngspice:**  
Absorbed P_R1 = 5.78998 mW; P_D1 = 7.94949 mW; P_Q1 = 7.23812 mW; P_R2 = 0.175454 mW.  
Total absorbed = 21.153044 mW.  
Delivered by V1 = 20.9436 mW; by V2 = 0.209436 mW.  
Total delivered = 21.153036 mW.  
Difference = 0.000008 mW due to rounded displayed values.

## 5. Scope and caveats
- A semiconductor cannot be represented by an arbitrarily chosen fixed resistance over its operating range.
- Saturation is not maximum device current: it is a junction-bias state with small collector-emitter voltage under the given circuit conditions.
- These are DC measurements; switching times, LED optical efficiency and hardware behavior were not measured.
- Confirm actual component ratings, model provenance, device pinouts and resistor dissipation before physical assembly.

## 6. References
- [onsemi 2N3904 datasheet](https://www.onsemi.com/pdf/datasheet/2n3904-d.pdf)
- [KiCad simulator](https://www.kicad.org/discover/spice/)
- Alexander & Sadiku, *Fundamentals of Electric Circuits*.
