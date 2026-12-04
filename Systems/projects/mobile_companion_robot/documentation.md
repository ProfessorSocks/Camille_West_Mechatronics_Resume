# Robot-Q — Mobile Companion Robot

**Field:** Systems engineering / mechatronics  
**Project type:** Independent multidisciplinary robotics prototype  
**Period:** August–November 2026; ongoing  
**Status:** Motor-command functionality and mobile platform reported working; full companion-robot integration and acceptance testing ongoing.

## 1. Objective and scope

Develop a mobile companion robot that integrates a custom mechanical platform, embedded motor control and higher-level computing. The broader goals include indoor mobility, nearby human-presence detection and intelligent user interaction. The implemented mobility platform is distinct from these longer-term goals.

## 2. System architecture

| Subsystem | Recorded implementation or intended role |
| --- | --- |
| Mechanical | User-designed and 3D-printed four-wheel chassis and wheels |
| Actuation | Four DC motors; RZ7899-based four-channel driver arrangement as reported |
| Embedded control | ESP32 motor controller |
| High-level computing | Raspberry Pi 5, 16 GB, as reported |
| Power | Battery installed by October; specifications and protection not recovered |
| Presence sensing | LD2410C mmWave sensor identified in the system boundary |
| External services | Home Wi-Fi, Home Assistant and separate AI computer |
| Companion software | Python brain and AI interaction software developed in a separate repository |

The robot is the physical system of interest. Home Assistant, the network and external AI compute are external interfaces. The precise control link, power topology and software deployment configuration have not been fully verified.

## 3. Design and integration

The first milestone was a simple mobile platform, emphasizing motion and electronics rather than appearance. The ESP32 controls the left and right motor pairs to support forward, reverse and turning commands. An August firmware proposal used GPIO25/26 for the left side and GPIO27/14 for the right side; the final wiring is not archived here.

A differential/skid-steer concept varies the relative speeds or directions of the left and right sides. With an idealized no-slip differential-drive model:

$$v = \frac{v_R + v_L}{2},\qquad \omega = \frac{v_R - v_L}{b}$$

where b is track width and v_R and v_L are the side velocities. Four-wheel skid steering introduces slip, so these equations are a conceptual model rather than measured Robot-Q performance.

The Python companion brain is maintained in a separate [Companian_robot repository](https://github.com/ProfessorSocks/Companian_robot). Repository inspection confirms source modules for routing, LLM access, memory storage and a web application. Their presence establishes implementation artifacts, not verified real-time integration with the motor controller.

## 4. Verification and results

| Test or milestone | Recorded status |
| --- | --- |
| Forward command | All four motors responded, user report August 14 |
| Reverse command | All four motors responded, user report August 14 |
| Left/right commands | All four motors responded, user report August 14 |
| Physical direction at initial motor test | Not yet verified at that time; chassis/wheels still printing |
| Four-wheel chassis and mobility | User reported completed chassis and functional movement in later records |
| Presence sensing and Home Assistant | Explored; integrated robot-level reliability not established |
| AI conversation and autonomous navigation | Software work ongoing; end-to-end autonomy not verified |

No measured speed, stopping distance, turning accuracy, battery endurance or navigation performance is claimed.

## 5. Risk and integration plan

Define measurable mobility and interaction requirements; archive mechanical drawings, wiring, firmware and power specifications; verify individual motor direction and controlled stopping; test command timeouts and loss of communication; assess battery protection and peak current; then integrate perception and AI incrementally. Use a supervised low-speed test environment.

## 6. Skills demonstrated

Subsystem decomposition, interface definition, mechanical fabrication, embedded motor control, system integration, functional testing, troubleshooting, robotics architecture and Python/AI software integration planning.

## 7. Project records and artifacts

Source records: August 12–16, 2026 Mobile Companion Robot/Robot-Q development discussions; October 22 systems-engineering scope exercise; November 21 and 24 companion robot discussions; engineering internship résumé project entries. Original build photographs, CAD and wiring diagrams were not recovered. The linked software repository provides related code, not photographic or acceptance-test evidence.
