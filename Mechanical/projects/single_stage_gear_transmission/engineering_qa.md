# M15 — Engineering Questions and Answers

Selected correct learner responses from the single-stage gear transmission project. These demonstrate analytical reasoning and engineering fundamentals; they are instructional examples, not finalized transmission specifications or physical test results. Answers are quoted as submitted, with minor Markdown formatting normalization only. Reviewer notes clarify notation or assumptions where necessary. Responses corrected after instruction are identified as such.

*Chapter 1 — Gear fundamentals and geometry, Lesson 1.1*

## *A gear experiences a tangential force of 15 N at a radius of 30 mm. Calculate its torque in N·m.*

> "T = F * r = 15N * 30mm = 450 N*mm = 0.45 N * m"

**Verification:** Correct equation, arithmetic and unit conversion.

## *A large gear drives a smaller gear. How would this affect speed and ideal torque?*

> "Assuming the inverse, speed would go up while Torque would go down"

**Verification:** Correct for a compatible gear pair operating ideally.

## *A small external spur gear rotates counterclockwise and drives a larger external spur gear. In which direction does the larger gear rotate, and why?*

> "clockwise because they rotate in opposite directions"

**Verification:** Correct for two directly meshing external gears viewed from the same axial direction. Corrective assessment, answered correctly after instruction.

## *A motor produces 0.4 N·m of torque at 120 rad/s. An ideal gear transmission triples its torque. Calculate input power, output torque, output angular velocity and output power.*

> "P = Tw = 0.4 * 120 = 48 Watt. T.2 = 3(0.4) = 1.2. w.2 = (T.1 * w.1)/T.2 = 40. P.2 = 1.2 * 40 => P.2 = 48"

**Verification:** Corrective assessment, answered correctly after instruction. All numerical values are correct. Output torque is 1.2 N·m, output angular speed is 40 rad/s and output power is 48 W. Calculations use magnitudes and assume ideal steady operation.

## *A robotic joint requires 5 N·m of torque. Its motor produces 2 N·m at 90 rad/s. An ideal transmission triples the motor's torque. Calculate output torque, whether the joint can overcome the required load torque, and output angular velocity.*

> "T.2 = 3(2) = 6 N*M. yes 6 >= 5 w.2 = (2 * 90)/6 = 30 rad/s"

**Verification:** All numerical values and the engineering conclusion are correct under the idealized assumptions. Torque is expressed in N·m (lowercase m for meters). Available torque exceeds the requirement by 1 N·m. Physical load capacity and losses are not verified.


*Chapter 1 — Gear fundamentals and geometry, Lesson 1.2*

## *An 18-tooth gear drives a 54-tooth gear. Calculate the gear ratio.*

> "z.1 = 18 z.2 = 54 i = z.2/z.1 = 54/18 = 3"

**Verification:** Correct. The reduction ratio is 3:1 using the convention i = driven tooth count / driving tooth count.

## *A 25-tooth gear drives a 75-tooth gear. The motor supplies 600 RPM and 0.8 N·m. Calculate the output speed and ideal output torque.*

> "z.1 = 25 z.2 = 75 i = z.2/z.1 = 75/25 = 3. output speed = n.2 = n.1/i = 600/3 = 200rpm. output torque = T.2 = i T.1 = 3 * 0.8 = 2.4 N * m"

**Verification:** Correct ratio, output speed, ideal torque and units. Assumes a compatible gear pair and lossless steady operation.

## *A motor rotates at 1,500 RPM, but the mechanism requires 300 RPM. The driving gear has 20 teeth. How many teeth must the driven gear have?*

> "n.2 = n1/i => i => 1500/300 = 5 ; i = z.2 / z.1 => z.2 = i * z.1 =5(20) = 100 teeth"

**Verification:** Correct. The learner independently determined the required 5:1 ratio and translated it into a driven gear tooth count of 100. This demonstrates requirements-driven design reasoning; geometric compatibility and practical design feasibility would be checked separately.

## *A transmission has a 2:1 reduction ratio. The driving gear rotates 90°. How many degrees does the driven gear rotate?*

> "what is i? 2? 90/2 = 45 degrees?"

**Verification:** Correct after guided instruction. The ratio i is 2 and the output angular displacement magnitude is 45°.

*Chapter 1 — Gear fundamentals and geometry, Lesson 1.3*

## *A gear has 30 teeth and a module of 2 mm. Calculate its pitch diameter.*

> "d = m * z = 2 * 30 = 60mm"

**Verification:** Correct equation, substitution and result: 60 mm.

## *A gear has a pitch diameter of 40 mm and a module of 1 mm. Calculate its outside diameter.*

> "42mm"

**Verification:** Correct for standard, unshifted full-depth spur gear geometry: 40 + 2(1) = 42 mm.

## *A gear has a pitch diameter of 60 mm and a module of 2 mm. Calculate its root diameter.*

> "55mm"

**Verification:** Correct for the standard full-depth tooth proportions used in this lesson: 60 − 2.5(2) = 55 mm.

## *Two gears have the same number of teeth. Gear A has a module of 1 mm, while Gear B has a module of 3 mm. Which gear is physically larger, and why?*

> "B, because it module controls the size and spacing between the teeth. if the module is bigger that means there is more spacing or bigger teeth thus resulting in a bigger size"

**Verification:** Correct. The learner connects the geometric parameter to physical tooth size and spacing. At constant tooth count, pitch diameter d = mz and circular pitch p = πm both increase proportionally with module.


*Chapter 1 — Gear fundamentals and geometry, Lesson 1.4*

## *Gear 1 has a pitch diameter of 30 mm. Gear 2 has a pitch diameter of 60 mm. Calculate the nominal center distance.*

> "45mm"

**Verification:** Correct for standard unshifted external spur gears: a = (30 + 60)/2 = 45 mm.

## *Gear A has a module of 1 mm. Gear B has a module of 2 mm. Are they compatible for conventional spur gear meshing? Why?*

> "Not sure, but I believe no, because the size and spacing of thier teeth may be too different to properly apply force."

**Verification:** Correct reasoning, with uncertainty explicitly reported by the learner. Conventional mating spur gears require matching module and reference pressure angle.

## *Two gears are positioned significantly closer together than their nominal center distance. What mechanical problem could this cause?*

> "reduced clearance and possible interferance. not sure tho"

**Verification:** Correct, with uncertainty explicitly reported. Reduced center distance may reduce clearance and cause tooth interference or binding.

## *Two conventional spur gears have the same module, but one has a 20° reference pressure angle and the other has a 25° reference pressure angle. Can we use them as a standard mating pair? Why?*

> "No, different pressure angles result in different involute geometries and base pitches"

**Verification:** Correct after targeted instruction. For equal module, different reference pressure angles yield unequal base pitches, since p_b = πm cos(α). The pair is not compatible as a conventional standard mating pair.

## *If tangential force stays the same but pressure angle increases, what happens to the force pushing the gears apart?*

> "the radial force increases. ex angle = 20, radial force = 36.40 N; angle = 25, radial force = 46.63 N"

**Verification:** Correct after targeted instruction. The numerical examples correctly illustrate F_r = F_t tan(α) for a fixed tangential force of 100 N and operating pressure angles of 20° and 25°. Values rounded to two decimals. The learner supported the conceptual explanation with numerical evidence. These are instructional values, not project-specific bearing loads.


*Chapter 1 — Gear fundamentals and geometry, Lesson 1.5 (project design laboratory)*

## *For M15, the input speed is 600 rpm and target output speed is 300 rpm. Calculate the reduction ratio and the driven tooth count for a 20-tooth driving gear.*

> "1. i = 2
>
> 2. z.2 = 40 teeth"

**Verification:** Correct: i = 600/300 = 2 and z₂ = 2 × 20 = 40.

## *Calculate the pitch, outside and root diameters of the 20-tooth and 40-tooth M15 gears, each with module 2 mm.*

> "1. d = 40mm ; d.a = 44mm ; d.f = 35mm
>
> 2. d = 80mm ; d.a = 84mm ; d.f = 75mm"

**Verification:** All six dimensions agree with standard unshifted full-depth geometry using d = mz, dₐ = d + 2m and d_f = d − 2.5m.

## *Calculate the nominal center distance of the M15 gears and determine the driven gear X-coordinate if the driving gear is at X = 0 mm and the centers lie along the X-axis.*

> "1. a = 60mm
>
> 2. Assuming the centers are the focal point, if the center of the driving gear is at x = 0mm we would add a (the center distance) to that value. since I calculated a to be 60mm I will do 0mm + 60mm which results in 60mm. therefore the driven gear's center will be at 60mm"

**Verification:** Correct. The nominal center distance is (40 + 80)/2 = 60 mm. With the driven gear placed on positive X, its center of rotation is at X = 60 mm. This translates analytical geometry to CAD placement. Center of rotation is the preferred technical term. Actual CAD placement is pending.

*Chapter 2 — Speed, torque and mechanical power, Lesson 2.1 — Angular velocity*

## *Convert the M15 input speed of 600 rpm and output speed of 300 rpm to angular speeds in rad/s.*

> "1. n.1 = 62.83 rad/s
>
> 2. n.2 = 31.42 rad/s"

**Verification:** Both numerical values and units are correct to two decimal places. Notation clarification: angular speed is denoted by ω, whereas n denotes rotational speed in rpm. These are analytical predictions, not measured speeds.

*Chapter 2 — Speed, torque and mechanical power, Lesson 2.2 — Tangential force and transmitted torque*

## *A gear has a torque of 0.8 N·m and a pitch radius of 40 mm. Calculate its tangential force in newtons.*

> "F.t = T/r = 800 N * mm / 40mm = 20 N"

**Verification:** Correct after targeted instruction. Conversion from 0.8 N·m to 800 N·mm gives consistent units and a tangential force of 20 N. This is a practice example rather than the M15 design condition.

## *Using the preceding tangential force, calculate the radial force at a pressure angle of 20°.*

> "F.r = F.t tan(ang) = 20 tan(20) = 7.28 N"

**Verification:** Correct after targeted instruction. 20 tan(20°) = 7.2794 N, which rounds to 7.28 N. Assumes frictionless contact. The project-specific predictions are documented separately in calculations.md.

*Chapter 2 — Speed, torque and mechanical power, Lesson 2.3 — Mechanical work and power*

## *A force of 20 N moves an object 3 m in the direction of the force. Calculate mechanical work.*

> "W = 60 J"

**Verification:** Correct. W = Fs = 20 × 3 = 60 J for constant parallel force.

## *A motor applies a constant torque of 3 N·m through one complete revolution (2π radians). Calculate mechanical work.*

> "W = 18.85 J"

**Verification:** Correct. W = Tθ = 6π J ≈ 18.85 J for constant torque in the direction of rotation.

## *A machine performs 100 J of mechanical work in 5 seconds. Calculate average mechanical power.*

> "P = 20 W"

**Verification:** Correct. P = W/t = 100/5 = 20 W. These three responses are instructional examples, not measured project results.

*Chapter 2 — Speed, torque and mechanical power, Lesson 2.4 — Motor requirements and transmission selection*

## *A brushed DC motor has a no-load speed of 1,200 rpm, stall torque of 2 N·m and applied load torque of 0.5 N·m. Calculate its predicted operating speed.*

> "900 RPM"

**Verification:** Correct under the approximate linear torque-speed model at constant voltage: n = 1200(1 − 0.5/2) = 900 rpm. This does not establish a thermally permissible operating point.

## *A robotic mechanism requires 150 rpm and 2.4 N·m at its output. With an ideal 4:1 reduction, calculate required motor operating speed and torque.*

> "n.1  = 600 RPM ; T.1 = 0.6 N * m"

**Verification:** Correct. Required speed = 4 × 150 = 600 rpm; required torque = 2.4/4 = 0.6 N·m. Both requirements must be met simultaneously. Real losses would increase the required input torque.

## *A robot requires 0.8 N·m continuously. An engineer selects a motor with stall torque of 1 N·m and continuous rated torque of 0.3 N·m, arguing that the stall torque exceeds the requirement. What is wrong with this reasoning?*

> "Stall torque and rated torque are very different. Stall torque is only when movement is prevented. If he relies on the torque from the stall he could overwork the motor. the rated torque is what they want because they need continuous motiom"

**Verification:** Correct. Stall torque occurs at zero speed for the stated supply condition, and does not establish sustainable torque. The required continuous torque exceeds the stated rating by a factor of 0.8/0.3 ≈ 2.67. The learner recognizes overload risk and the relevance of continuous ratings. The rated operating speed, thermal conditions and duty must also be checked. These are hypothetical motor-selection exercises, not selection or testing of a real motor for M15.

*Chapter 2 — Speed, torque and mechanical power, Lesson 2.5 — Transmission performance calculation laboratory*

## *Calculate M15 input and ideal output power given 0.5 N·m at 20π rad/s and 1 N·m at 10π rad/s.*

> "P.1 = 31.42 W ; P.2 = 31.42 W. this implies a 2:1 gear ratio as i = T.2/T.1 = 1.0/0.5 = 2"

**Verification:** Both power values and the ideal torque ratio are correct. Exact power is 10π W on each shaft. Equal power by itself does not establish a particular gear ratio; the ideal torque ratio does.

## *For the hypothetical 300 rpm, 0.8 N·m load with 25% torque margin and 2:1 ideal reduction, calculate design output torque, required input torque and input speed.*

> "a. T.out+m = 0.8 * 1.25 = 1 N * m b.T.in = (0.8/2) * 1.25 = 0.5 N * m c. N.in = 300 * 2 = 600 RPM"

**Verification:** All three results are correct. Applying the margin before or after dividing by the fixed ideal reduction gives the same result.

## *Which fictional motors satisfy both the 0.5 N·m minimum and 600 rpm requirements? A: 0.4 N·m; B: 0.6 N·m; C: 1.2 N·m, each at 600 rpm.*

> "b & c because 0.6 & 1.2 are > 0.5"

**Verification:** Correct after targeted instruction. B and C both meet the specified ideal operating requirements. B is the preferred choice when minimizing mass and cost; the learner selected B but used the word “maximizes” rather than “minimizes” in the explanation, so that wording is not recorded as a correct rationale. No real motor is selected.

*Chapter 3 — Complete transmission design laboratory, Lesson 3.6*

## *At module 2 mm, if the plate margin factor increases from 7.5 to 10, what are the new support plate length and width?*

> "P.length = 100 mm ; P.width = 40 mm"

**Verification:** Correct independently: M = 10 × 2 = 20 mm; length = 60 + 2(20) = 100 mm; width = 40 mm.

## *If module increases from 2 to 3 mm with 20 and 40 teeth unchanged, calculate pitch diameters and center distance.*

> "D.driving = 60 mm ; D.driven = 120 mm ; Center distance = 90"

**Verification:** Correct independently; all dimensions are in mm. Center distance = (60 + 120)/2 = 90 mm.

*Chapter 4 — Practical performance, verification and documentation, Lesson 4.1 — Mechanical efficiency*

## *A transmission receives 200 W and delivers 170 W. Calculate its efficiency and power loss.*

> "n = 0.85 or 85% ; P.loss = 200 - 170 = 30 W"

**Verification:** Correct independently. η = 170/200 = 0.85 = 85%; power loss = 30 W. The symbol η (eta), rather than n, denotes efficiency.

## *A transmission receives 60 W at 92% efficiency. Calculate its useful output power and power loss.*

> "P.out = 55.2 W ; P.loss = 4.8W"

**Verification:** Correct independently. P_out = 0.92 × 60 = 55.2 W and P_loss = 60 − 55.2 = 4.8 W.

## *An engineer claims that a gear transmission is 100% efficient because its CAD assembly rotates smoothly. Explain the error.*

> "CAD gears are kinematically modelled, which means that they do not account for forces or mass. He should do physical performance modelling which accounts for causes and limits of motion like forces and mass"

**Verification:** Correct core reasoning: the joint-constrained motion model used in M15 is kinematic and does not establish mechanical efficiency. CAD can contain mass properties, and dynamic models can include inertia and forces; the specific kinematic check does not solve the force and loss behavior. A performance prediction would need a relevant loss model (e.g., friction and load), while actual efficiency requires physical input/output power measurements. The learner appropriately distinguishes motion verification from physical performance evaluation.

## *Suppose M15 must deliver 1 N·m at the output while operating at 90% efficiency. Calculate the required input torque.*

> "T.1 = 0.5555"

**Verification:** Correct method and approximate numerical result. T₁ = 1/(0.90 × 2) = 0.555555… N·m, or 0.5556 N·m rounded to four decimal places.

## *If transmission efficiency decreases from 90% to 80%, but the motor maintains 600 rpm and 0.5 N·m, does the output rotational speed decrease, the output torque decrease, or both? Explain why.*

> "Torque decreases, because T.2 = 0.5 * 2 * 0.80 = 0.8 which is a decrease from 0.90"

**Verification:** Correct independently. The predicted output torque decreases from 0.90 N·m to 0.80 N·m. The output speed remains 300 rpm with input speed and reduction ratio held constant. These are efficiency-adjusted analytical estimates, not measured performance.

*Chapter 4 — Practical performance, verification and documentation, Lesson 4.2.1 — Backlash and clearance*

## *Why can eliminating all backlash be undesirable?*

> "Eliminating all the backlash is undesirable because of imperfections. Too little backlash can cause binding, Insufficient lubrication clearance, increased wear, and potential interference."

**Verification:** Correct for conventional spur gear pairs. Manufacturing and assembly deviations and thermal expansion can require an allowance for running clearance. The learner recognizes the tradeoff between backlash and reliable meshing.

## *A robotic arm changes direction frequently. Would excessive backlash primarily affect its positioning accuracy or its geometric gear ratio?*

> "Excessive backlash would cause reduced positioning accuracy, delayed reversal response, noise and impact loading, and excessive mechanical play. So it would affect its accuracy. But it wouldn't affect its gear ratio."

**Verification:** Correct. Excessive backlash can cause lost motion on reversal and degrade positional repeatability. The tooth-count ratio is unchanged after contact is re-established.

## *What is the difference between backlash and radial clearance?*

> "Backlash is the distance between mating gear tooth flanks. Radial clearance is the space between a gear's tooth tip and the mating gear's tooth root"

**Verification:** Correct distinction. Circumferential backlash is measured along the operating pitch circle, with the mating gear held stationary; radial clearance concerns the tooth tip and opposing root. These are geometric quantities, not measured results for M15.

## *Two hypothetical transmissions have efficiencies of 98% (A) and 90% (B), and output-referred angular backlash of 3° (A) and 0.1° (B). Which is more energy efficient? Which is preferable for minimizing reversal-related positioning error?*

> "1. Transmission A
> 2. Transmission B, because it has a lower backlash"

**Verification:** Correct after targeted instruction. A converts a larger fraction of input shaft power into useful output shaft power at the stated conditions; B offers lower angular lost motion. The preference for B is limited to the stated positioning criterion and is not an overall motor or transmission selection.

*Chapter 4 — Practical performance, verification and documentation, Lesson 4.2.2 — Circumferential and angular backlash*

## *A tooth space is 3.25 mm wide, and its mating tooth is 3.10 mm thick. Calculate the circumferential backlash.*

> "J.t = 0.15"

**Verification:** Correct independently. jₜ = 3.25 − 3.10 = 0.15 mm, measured along the operating pitch circle.

## *The M15 driven gear has a 40 mm pitch radius. Assume 0.15 mm circumferential backlash. Calculate its angular backlash in radians and degrees.*

> "Ang.b.rad = 0.00375 ; Ang.b.degree = 0.215"

**Verification:** Correct independently. θ_b = 0.15/40 = 0.00375 rad ≈ 0.214859°. This is an analytical estimate for an assumed clearance, not a measured CAD or physical value.

## *Using the same 0.15 mm circumferential backlash, calculate the angular backlash of the 20 mm pitch-radius driving gear.*

> "Ang.b.rad = 0.0075 ; Ang.b.degree = 0.430"

**Verification:** Correct independently. θ_b = 0.15/20 = 0.0075 rad ≈ 0.429718°.

## *Which M15 gear experiences greater angular backlash, and why?*

> "The driving gear because it's angular backlash is 0.430 degrees while the driven gear's is 0.215 degree which is less."

**Verification:** Correct comparison. For the same circumferential backlash, the smaller pitch radius yields greater angular backlash (θ_b = jₜ/r). Values are referred to the respective shaft with the other gear held fixed.

*Chapter 4 — Practical performance, verification and documentation, Lesson 4.3 — Failure modes and design limits*

## *During the backlash experiment, doubling the circumferential backlash doubled the calculated angular backlash. Why did radial clearance remain unchanged?*

> "radial clearance is calculated from C = a - ((d.a1 + d.f2)/2). it has nothing to do with backlash"

**Verification:** Correct reasoning for the controlled test: c = a − (dₐ₁ + d_f₂)/2, and changing only the individual tooth-thickness allowances leaves these three parameters unchanged. In general an adjustment to center distance or profile geometry can affect both backlash and radial clearance, so they are not universally independent.

## *Using the Lewis equation, calculate estimated bending stress if M15's face width increases from 10 to 20 mm while all other variables stay constant.*

> "Bending stress.2 = 2.08 MPa, it shrinks proportionally. if Y = 0.15 or halves it doubles (8.333). if M doubles or M = 4 it shrinks to 2.08. if F.t doubles it doubles"

**Verification:** Correct independently. With Fₜ = 25 N, b = 20 mm, m = 2 mm and illustrative Y = 0.30, σ_b = 25/(20 × 2 × 0.30) ≈ 2.0833 MPa. Additional sensitivity comparisons are correct relative to the original 10 mm face width baseline (4.1667 MPa), varying one parameter at a time. The learner went beyond the prompt to identify inverse dependence on b, m and Y and direct dependence on Fₜ. In an actual design a module change also changes the pitch radius and, for fixed shaft torque, the tangential force. Y is not a validated M15 form factor; no material strength rating follows.

## *If small pits develop on the gear tooth contact surface rather than the tooth root, which failure mode is occurring?*

> "Pitting"

**Verification:** Correct. Pitting is a contact-fatigue damage mode.

## *Why is successful FreeCAD assembly rotation insufficient evidence that the gears can withstand the specified input torque?*

> "Because it is kinematically modelled right now. it has no input or output torque or load or friction."

**Verification:** Correct for the particular joint-driven kinematic model. Spreadsheet torque values are analytical inputs rather than applied mechanical loads. A distinct structural/load model, appropriate material assumptions and verification are needed to estimate stress and deformation.

*Chapter 4 — Practical performance, verification and documentation, Lesson 4.3.5 — Yield strength and factor of safety*

## *A shaft has a yield strength of 250 MPa and a working von Mises stress of 50 MPa. Calculate its factor of safety.*

> "n = 5"

**Verification:** Correct independently: n = σ_y/σ_v = 250/50 = 5, dimensionless. This evaluates static yielding under the stated ductile-material assumptions.

## *A gear material has a yield strength of 300 MPa and requires a minimum factor of safety of 4. Calculate its maximum allowable working stress.*

> "σ.v = 75 MPa"

**Verification:** Correct numerical result independently: σ_allow = 300/4 = 75 MPa. For the specified requirement, the actual von Mises working stress must be no greater than this allowable stress; the working stress itself is not given.


---

Technical references: [OpenStax — Torque](https://openstax.org/books/university-physics-volume-1/pages/10-6-torque), [OpenStax — Work and Power for Rotational Motion](https://openstax.org/books/university-physics-volume-1/pages/10-8-work-and-power-for-rotational-motion), [KHK — Gear Technical Reference](https://khkgears.net/new/gear_knowledge/gear_technical_reference.html), and [KHK — Calculation of Gear Dimensions](https://khkgears.net/new/gear_knowledge/gear_technical_reference/calculation_gear_dimensions.html).

Additional Lesson 1.4 references: [Carnegie Mellon University — Introduction to Mechanisms: Gears](https://www.cs.cmu.edu/~rapidproto/mechanisms/chpt7.html); [Jönköping University — Applied Mechanics: Spur Gears](https://mechanics.ju.se/MachineElements/spur-gears.html).

Additional Lesson 4.1 references: [OpenStax — Conservation of Energy](https://openstax.org/books/college-physics-2e/pages/7-6-conservation-of-energy); [FreeCAD — Getting started with the Assembly Workbench](https://freecad.github.io/Website/news/tutorial-getting-started-with-the-assembly-workbench/).

[Additional reference — Jönköping University: Gear transmissions](https://mechanics.ju.se/MachineElements/transmissions.html).

Additional Lesson 4.2 reference: [KHK-USA — A primer on backlash and its purpose in gear designs](https://gearsolutions.com/departments/tooth-tips/a-primer-on-backlash-its-purpose-in-gear-designs/).

Additional Lesson 4.3 reference: [Jönköping University — Applied Mechanics: Gear strength](https://mechanics.ju.se/MachineElements/gear-strength.html).

Additional Lesson 4.3.5 references: [Jönköping University — Normal stress and allowable stress](https://mechanics.ju.se/SolidMechanics/NormalStress.html); [MIT OpenCourseWare — Yield criteria](https://ocw.mit.edu/courses/16-21-techniques-for-structural-analysis-and-design-spring-2005/5a1f077e5d41f3b711536818029e2600_unit13_notes.pdf).
