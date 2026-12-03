# Software Engineering — Planned Projects

Build embedded firmware, engineering analysis tools, feedback control, and robotics software with reproducible tests and clear interfaces.

All entries are proposed work, not claims of completed projects. Check off a project only after documenting its implementation and verification. Simulation and physical testing will be identified separately. The order within each stage is a suggested learning sequence.

## Foundational

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SW01 | Non-blocking ultrasonic parking assistant | Arduino C/C++, timers, PWM, finite-state logic, sensor faults | Refactor the parking-assistance concept; verify distance boundaries, timeout behavior, LED transitions and loop timing in simulation or hardware. |
| SW02 | Embedded data logger and Python plotting tool | Serial communication, sampling, timestamps, CSV parsing, data visualization | Firmware, parser, example datasets and plots; test malformed messages, missing samples and measured sampling intervals. |
| SW03 | Reusable sensor and actuator firmware modules | C/C++ modularity, interfaces, calibration, unit testing | Create drivers or adapters with documented APIs; test normal, boundary and invalid inputs using mocks and hardware where available. |

## Intermediate

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SW04 | Encoder-based motor speed PID controller | Feedback, discrete sampling, tuning, saturation and anti-windup | Plant model, firmware and step-response plots; compare rise time, overshoot, settling time and steady-state error against defined targets. |
| SW05 | Robust microcontroller telemetry protocol | Framing, checksums, serial communication, timeouts, error handling | Implement a documented packet protocol and Python host tool; test dropped, corrupted and delayed frames, and recovery behavior. |

## Advanced

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SW06 | Differential-drive odometry and sensor fusion | Wheel kinematics, encoder integration, IMU measurements, uncertainty | Simulate trajectories and implement pose estimation; compare position and heading error against known paths or independent ground truth. |
| SW07 | ROS 2 simulated mobile robot | Nodes, topics, transforms, robot description and navigation | Robot model, launch files, simulation and reproducible setup instructions; evaluate waypoint accuracy and obstacle avoidance in defined scenarios. |

## Flagship

| ID | Project | Engineering focus | Planned deliverables and verification |
| --- | --- | --- | --- |
| SW08 | Mobile robot supervisory and control software | Firmware-to-host integration, command arbitration, diagnostics and safe states | Integrate motor control, telemetry and navigation as appropriate; document interfaces and automated tests for communication loss, invalid commands and controlled stopping. |

## Suggested starting point

Start with SW01 and SW02 using Arduino or a simulator. Develop SW04 after the fundamentals; SW07 may be completed in simulation before buying robot hardware. Use version control, small reproducible test cases and clear setup instructions throughout.

## Documentation expectations

For each project, record objectives, requirements, design alternatives, assumptions, calculations, implementation files, test procedures, actual results, limitations, and revisions. Include a concise summary of what was learned. Define numerical acceptance criteria before testing; do not report unmeasured results as achieved.

## Technical references

- [Arduino — language reference](https://docs.arduino.cc/language-reference/)
- [ROS 2 — tutorials (Jazzy)](https://repo.test.ros2.org/en/jazzy/Tutorials.html)
