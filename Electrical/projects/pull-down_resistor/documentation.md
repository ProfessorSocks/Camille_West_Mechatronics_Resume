# ESP32 Pushbutton Interface — 10 kΩ Pull-Down Resistor

**Project category:** Electrical engineering / embedded digital inputs  
**Primary tools:** KiCad (schematic and PCB design); Wokwi was used during the learning project  
**Design voltage:** 3.3 V DC  
**Microcontroller signal:** ESP32 GPIO25  
**Status:** Schematic and PCB design work completed; **not physically fabricated**  
**Circuit classification:** **Pull-down resistor** — not a pull-up resistor

## 1. Project objective

Design a simple, predictable digital input for an ESP32 microcontroller using a normally-open pushbutton and an external pull-down resistor. The input must read a defined LOW state while the switch is open and a HIGH state when pressed.

This project was an introductory KiCad / embedded-electronics exercise emphasizing digital logic levels, resistors, schematic wiring, connector interfaces, footprints, PCB layout, and engineering-rule checking. It is distinct from the later two-transistor RTL NOR-gate project.

### Intended input behavior

| Pushbutton | Electrical connection at signal node | Nominal GPIO25 voltage | Expected digital input |
|---|---|---:|---|
| Released (open) | Through 10 kΩ resistor to GND | 0 V | LOW (0) |
| Pressed (closed) | Connected to +3.3 V through switch | 3.3 V | HIGH (1) |

**What makes this a pull-down:** The 10 kΩ resistor connects the **button signal / GPIO input node to ground**. It establishes the default LOW state. In a pull-up arrangement, the resistor would instead connect the signal node to the positive supply and the button would normally switch it to ground.

## 2. Circuit design and components

| Designator / element | Description | Function |
|---|---|---|
| R1 | Fixed resistor, **10 kΩ** | Pulls BUTTON_SIGNAL to ground when the switch is open |
| SW1 | Normally-open momentary pushbutton | Connects BUTTON_SIGNAL to +3.3 V when pressed |
| J1 | Three-pin, 2.54 mm-pitch connector | Provides +3.3 V, GND, and BUTTON_SIGNAL external connections |
| ESP32 input | GPIO25 | Reads the digital state of BUTTON_SIGNAL |
| Supply nets | +3.3V and GND | Power and voltage reference |
| PWR_FLAG symbols | KiCad power-net declarations | Support KiCad electrical-rule checking of externally supplied power nets |

### Connection map

- **J1 pin 1 → +3.3 V**
- **J1 pin 2 → GND**
- **J1 pin 3 → BUTTON_SIGNAL → ESP32 GPIO25**
- **SW1 (normally open) → between +3.3 V and BUTTON_SIGNAL**
- **R1 (10 kΩ) → between BUTTON_SIGNAL and GND**

The resistor is **not** in series with the button signal: it provides a defined default level for the input when the switch is open. With the button pressed, the resistor forms a path from 3.3 V to ground, drawing a small current that must be considered in component sizing.

**Physical interpretation:** The available project description indicates the KiCad design includes a three-pin interface intended to connect to an ESP32. It does not establish that an ESP32 module itself was mounted on this PCB or that a populated hardware prototype was tested.

> **Add project artifacts here:** final schematic image or PDF; PCB top/bottom layout screenshots; copper-routing and footprint views; optional Gerber preview. Verify that images and file paths match the actual committed project files before adding links.

## 3. Engineering analysis

The following are **theoretical estimates from the documented design values**, not recorded oscilloscope, multimeter, or simulator measurements.

### 3.1 Released state — why the signal stays LOW

With SW1 open, the input node is connected to ground by R1, while the open switch interrupts the path to +3.3 V.

Assuming ideal negligible input leakage current:

```text
I_R1 ≈ 0 A
V_R1 = I_R1 × R1 ≈ 0 V
V_BUTTON_SIGNAL ≈ 0 V
```

The key idea is that a high-impedance GPIO pin needs a defined reference. Without a pull resistor or another driver, the input could float and potentially respond unpredictably to noise or leakage.

### 3.2 Pressed state — resistor current

When SW1 closes, BUTTON_SIGNAL is driven to approximately 3.3 V and R1 has approximately the full supply voltage across it.

Ohm's law:

```text
Given:
V = 3.3 V
R1 = 10 kΩ = 10,000 Ω

I_R1 = V / R1
     = 3.3 V / 10,000 Ω
     = 0.00033 A
     = 0.33 mA = 330 µA
```

This current goes from the +3.3 V source, through the closed button, then through R1 to ground. Neglecting GPIO leakage, the microcontroller **senses voltage** at its high-impedance input rather than requiring the full 0.33 mA to flow into its input pin.

### 3.3 Pull-down resistor power

Using the pressed-state current, the theoretical resistor power is:

```text
P_R1 = V² / R1
     = (3.3 V)² / 10,000 Ω
     = 0.001089 W
     = 1.089 mW
```

This is a calculated nominal power for R1 while pressed. It is **not a measured temperature rise or a confirmed rating** for the actual selected resistor part. A suitable physical resistor must have an appropriate power rating, voltage rating, footprint, and tolerance.

### 3.4 Resistor selection tradeoff

A 10 kΩ pull-down is a practical starting value for a digital input because it provides a defined LOW level while keeping current relatively small when the button is pressed.

- **Lower resistance:** stronger pull toward GND in the presence of leakage/noise, but more current when pressed.
- **Higher resistance:** lower pressed-state current, but greater sensitivity to leakage, interference, and input capacitance.

A complete hardware design should check the microcontroller's published input thresholds, leakage-current specifications, wiring length, and noise environment before declaring this value optimal.

## 4. KiCad implementation and reported checks

The earlier project work recorded the following milestones:

1. Created a pushbutton interface schematic using the +3.3 V, GND, and BUTTON_SIGNAL nets.
2. Added R1 = 10 kΩ from BUTTON_SIGNAL to ground and SW1 from BUTTON_SIGNAL to +3.3 V.
3. Added J1 as a **1×03, 2.54 mm** external connector for the three interface nets.
4. Assigned through-hole footprints to project components; earlier notes mention a resistor footprint with **7.62 mm lead spacing**. Verify the exact assigned library footprint in the current KiCad project.
5. Added power flags for the externally supplied power nets as needed for electrical-rule checking.
6. Completed reported schematic electrical-rule checking (**ERC: 0 errors / 0 warnings**).
7. Worked on PCB board-edge definition, component placement, and copper routing, and prepared **Gerber/Excellon manufacturing outputs**, according to the prior project record.
8. Earlier project summaries reported schematic/PCB consistency and design-rule checks without errors. The actual DRC report and current fabrication outputs should be retained or rechecked before a claim of release readiness.

### Verification evidence: what was and was not measured

| Item | Evidence available from prior work | Status |
|---|---|---|
| Pull-down circuit classification | Resistor from signal to GND; switch from signal to +3.3 V | **Established** |
| Intended released / pressed logic | 0 V LOW / 3.3 V HIGH by schematic operation | **Theoretical / design behavior** |
| KiCad schematic ERC | Reported 0 errors / 0 warnings | **Reported completed** |
| PCB layout, footprints, routing | Reported completed in prior work | **Reported completed** |
| PCB DRC | Reported checks passed in project summary | **Reported; verify saved report** |
| Gerber and Excellon export | Mentioned in prior engineering project record | **Reported; verify files** |
| Wokwi demonstration | Wokwi was used in the learning project | **No numerical log or waveform preserved here** |
| GPIO voltage measurements | No instrument data preserved | **Not verified physically** |
| Physical fabrication and testing | Project stated as not fabricated | **Not performed** |

**Important distinction:** Passing ERC/DRC checks assesses specified schematic and layout rules; it does **not** prove the circuit's behavior on a manufactured PCB, proper switch debouncing, or environmental robustness.

## 5. Design limitations and recommended tests

1. **Button bounce:** A real mechanical switch can make and break contact repeatedly during a press/release event. Software debouncing or suitable hardware conditioning may be needed.
2. **Input thresholds and leakage:** The actual ESP32 variant's digital-input voltage thresholds and leakage current should be checked against the device datasheet.
3. **External wiring noise:** Long wires to the button or GPIO connector could pick up noise. Resistor value, grounding, filtering, or protection might need revision.
4. **No physical validation:** Neither a populated PCB nor real GPIO voltage readings are documented.
5. **No reported timing measurements:** The design-state table is not a recorded waveform, and no measured debounce duration or input response time is available.
6. **Manufacturing verification:** Recheck connector pin numbering, switch terminal pairing, footprint orientation, silk labels, copper clearances, and the actual fabrication output before assembly.
7. **ESD and misuse:** An externally accessible pushbutton or connector may require additional input protection in a practical system.

**Possible next tests:** Simulate or breadboard the button input; measure released/pressed voltages; log GPIO25 states with a minimal test program; inspect contact bounce; compare a 4.7 kΩ or 47 kΩ resistor under defined leakage/noise conditions; and re-run ERC/DRC on the final file revision.

## 6. Questions for a professor / engineering reviewer

1. **Circuit fundamentals:** Is a 10 kΩ external pull-down suitable for this 3.3 V ESP32 GPIO25 pushbutton interface? How would you justify a different resistance value?
2. **Reliability:** What input-noise, switch-bounce, leakage, or ESD issues would you address before deploying the design in a real device?
3. **PCB design:** Are the connector mapping, footprint choices, copper routing, and manufacturing exports appropriate for an introductory PCB design? Which checks are most important before fabrication?
4. **Engineering development:** What additional calculations, tests, or documentation would make this project a stronger, reproducible portfolio example?

### Professional feedback record

- Reviewer / credentials:
- Review date:
- Main comments:
- Recommended improvements:
- Follow-up actions:
- Changes made after review:

*No professor or professional review outcome is recorded in this document.*

## 7. Lessons learned

This exercise connects the electrical purpose of a pull-down resistor to an actual microcontroller interface: a normally-open button would otherwise leave a high-impedance input without a defined state. The design demonstrated how a simple resistor sets the default logic level, while the switch overrides it when pressed.

It also introduced the practical workflow of schematic capture, footprint assignment, board layout, connector planning, and electrical/design-rule checking. The central engineering distinction is between a schematic that expresses the intended behavior, an electrically and geometrically checked PCB design, and a functioning physical prototype. Only the first two are supported by the recorded project work.

## 8. References

- [KiCad Schematic Editor documentation](https://docs.kicad.org/9.0/en/eeschema/eeschema.html) — schematic editing, net connectivity, and ERC.
- [KiCad PCB Editor documentation](https://docs.kicad.org/9.0/en/pcbnew/pcbnew.html) — footprint placement, routing, DRC, and fabrication outputs.
- [Espressif ESP32 documentation](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/) — device-specific GPIO and digital input information; consult the datasheet for the exact ESP32 variant and absolute maximum ratings.
- Alexander and Sadiku, *Fundamentals of Electric Circuits* — Ohm's law and electrical circuit analysis.
- Earlier project conversation and engineering resume/project record — source of the 10 kΩ, GPIO25, connector, and reported KiCad workflow milestones.

---

**Provenance:** Component values, wiring, ERC status, and PCB workflow milestones are drawn from the earlier project record. The current calculations are analytical estimates explicitly labeled as such. No hardware measurements, screenshots, or simulation values have been invented.
