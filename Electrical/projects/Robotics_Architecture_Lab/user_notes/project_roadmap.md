# EE-R01 — Project Roadmap

## Scope and sequencing

Develop a virtual-first electrical architecture for a modular mobile robot or comparable mechatronics platform. Chapters 1–10 form the core project; Chapters 11–12 are extension/reference studies that may be incorporated earlier where required. All work can proceed without physical purchases, power wiring, soldering or fabrication.

The learning workflow begins with an intuitive visual model, establishes physical meaning and equations with examples, progresses to guided design, and culminates in independent predictions and evidence-based verification. Teach unfamiliar mathematical prerequisites and derivation techniques before requiring their independent use.

## Chapter plan

| Ch. | Topic and major investigations | Intended engineering deliverable | Current status |
|---|---|---|---|
| 01 | Electricity as a physical system: charge, field, drift, potential, current, resistance, power, KCL/KVL, loading, DC operating points and sweeps | Reproducible DC experiments and initial source model | In progress |
| 02 | Energy storage: capacitor physics, RC transients, inductor physics, RL/RLC, frequency response, transformer fundamentals | Energy-storage/filter experiments and transient model | Planned |
| 03 | Semiconductor physics: carriers, junctions, diodes, LEDs, BJTs, MOSFETs, nonideal behavior and losses | Switching/protection circuits with device-model comparison | Planned |
| 04 | Signals and analog electronics: waveforms, RMS, amplifiers, feedback, comparators, hysteresis, filters, noise and loading | Sensor signal-conditioning subsystem | Planned |
| 05 | Power conversion and regulation: source equivalent models, rails, linear and switching regulation, efficiency, decoupling and protection | Power tree, load budget, candidate regulators and protection study | Planned |
| 06 | Motor electronics: torque, back EMF, winding models, PWM, freewheel paths, H-bridges, coast/brake and driver limits | Virtual bidirectional DC motor-driver subsystem | Planned |
| 07 | Sensor interfaces: transduction, resolution, accuracy, sensor families, analog front end, ADC, calibration | Sensor selection rationale and input-interface circuit(s) | Planned |
| 08 | Digital control: logic levels, pull resistors, timing, reset, state machines, GPIO, communication and fault reporting | MCU and digital interface architecture | Planned |
| 09 | PCB design: symbols, footprints, layers, power/return routing, parasitics, connectors, ERC/DRC and 3D review | Reviewed modular KiCad schematic and layout package | Planned |
| 10 | Virtual verification: requirements, test cases, parameter sweeps, faults, statistical/limit assumptions, integration and review | Traceable virtual verification report and final case study | Planned |
| 11 | Actuators: brushed/brushless DC, steppers, servos, solenoids, linear and specialized actuators | Comparative actuator/driver trade study | Optional extension |
| 12 | Components: passives, diodes, sensors, switches, relays, optocouplers, references, translators, oscillators and ICs | Component-reference collection, selected model investigations | Optional extension |

## Chapter 1 near-term plan

1.1 Electric charge and fields — charge conservation and current, microscopic motion and conventional current.  
1.2 Potential and energy — potential difference, energy per charge, ground/reference nodes, source models.  
1.3 Resistance and power — Ohmic behavior, resistivity, dissipation, electrical energy.  
1.4 Circuit analysis — series/parallel, KCL/KVL, divider loading and internal source resistance.  
1.5 KiCad simulation — sources/passives, model settings, probes, operating point, sweep, analytic comparison.

**Next open learning task:** apply voltage/charge/energy relationships. Then investigate node reference potentials and ideal versus real sources before the first KiCad DC lab.

## Milestone gates

| Gate | Exit criteria |
|---|---|
| G1 — Foundations | DC calculations and independent interpretation; reproducible schematic/simulator comparison; source model documented. |
| G2 — Devices/dynamics | Energy storage, semiconductor and analog circuit experiments with model assumptions and analytical comparisons. |
| G3 — Power and actuation | Candidate power and motor subsystems; rail/load requirements, selection trade studies, simulated limits and fault behaviors. |
| G4 — Sensing and control | Sensor signal chain, ADC or digital interface, selected controller and documented voltage/timing compatibility. |
| G5 — PCB integration | Reviewed component library/pin mapping, schematic ERC, layout DRC, connectors and power/return-path review. |
| G6 — Virtual verification | Completed traceability matrix, relevant reproducible tests, unresolved risks and a documented physical-validation plan. |

## Working definition of progress

Planned → Designed → Implemented → Simulated → Verified. "Verified" is always qualified by method and scope. For example, a mathematical result is analytically checked; a modeled circuit can be virtually verified against finite acceptance criteria; neither constitutes hardware validation.

At completed chapter boundaries: consolidate numbered notes; generate Anki only for substantively completed topics; do not generate premature chapter completion claims.
