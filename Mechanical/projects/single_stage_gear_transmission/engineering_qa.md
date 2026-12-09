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

---

Technical references: [OpenStax — Torque](https://openstax.org/books/university-physics-volume-1/pages/10-6-torque), [OpenStax — Work and Power for Rotational Motion](https://openstax.org/books/university-physics-volume-1/pages/10-8-work-and-power-for-rotational-motion), and [KHK — Gear Technical Reference](https://khkgears.net/new/gear_knowledge/gear_technical_reference.html).
