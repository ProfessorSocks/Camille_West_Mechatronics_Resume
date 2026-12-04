# Smart Parking Assistance System — Arduino Ultrasonic Sensing

**Field:** Software engineering / embedded systems  
**Project type:** Wokwi simulation lab  
**Period:** November 25–26, 2026  
**Status:** Baseline LED logic reported working; PWM crossfade extension not verified.

## 1. Objective and scope

Develop a parking-distance indicator that measures distance using an ultrasonic sensor and communicates proximity through colored LEDs. The work explores sensor timing, embedded conditional logic, serial output and PWM-based user feedback.

The project is a simulated learning prototype, not an automotive safety or parking-control product.

## 2. Tools and components

Arduino Uno, HC-SR04 ultrasonic sensor, green/yellow/red LEDs with appropriate series resistors, Arduino C++, Wokwi and Serial Monitor.

| Signal | Original pin | Proposed PWM revision |
| --- | ---: | ---: |
| Ultrasonic trigger | 9 | 9 |
| Ultrasonic echo | 10 | 10 |
| Green LED | 4 | 6 |
| Yellow LED | 3 | 3 |
| Red LED | 2 | 5 |

Pins 3, 5 and 6 on the Uno support PWM. The revision was proposed to allow brightness control of all three LEDs.

## 3. Algorithm and calculations

The sensor measures the duration of the reflected ultrasonic pulse. Distance is estimated using:

$$d = \frac{vt}{2}$$

Using an assumed sound speed of 343 m/s, or 0.0343 cm/µs, the firmware calculates distance in centimeters as pulse duration multiplied by 0.0343 and divided by two. The factor of two accounts for the outward and return paths.

The original requirements were:

| Distance | Baseline indicator |
| --- | --- |
| Greater than 100 cm | Green |
| 30–100 cm inclusive | Yellow |
| Less than 30 cm | Red |

The earlier code used a 30 ms pulse timeout, serial communication at 9600 baud and a 100 ms loop delay. A missing echo must be treated as invalid rather than a valid zero-distance reading. The original source needs to be retrieved before its timeout handling can be audited.

## 4. Iteration and verification

The original indicator code was reported working in the earlier project discussion. The next iteration proposed adjacent-LED brightness crossfading with distance reference points of 120, 65 and 10 cm, using PWM-capable output pins.

| Test case | Expected baseline behavior | Evidence |
| --- | --- | --- |
| 120 cm | Green | Baseline behavior reported; individual test log unavailable |
| 100 cm | Yellow | Proposed boundary test |
| 65 cm | Yellow | Proposed normal-range test |
| 30 cm | Yellow | Proposed boundary test |
| 10 cm | Red | Proposed close-range test |
| Missing echo | Invalid/fault handling | Not verified |
| PWM transitions | Smooth adjacent LED crossfade | Revision not confirmed working |

The table defines expected behavior rather than fabricated individual pass results. The proposed crossfade uses different transition points from the original discrete indicator specification.

## 5. Limitations and next steps

Recover the working sketch and Wokwi circuit, then verify each boundary, missing echoes, sensor update interval and PWM output. Replace blocking delays or pulse measurement if non-blocking timing is required. Physical sensor accuracy, temperature effects, and real-world reliability have not been evaluated.

## 6. Skills demonstrated

Embedded C++, GPIO, ultrasonic time-of-flight measurement, conditional logic, serial debugging, PWM, input validation and boundary-value test design.

## 7. Project records and artifacts

Source: November 25–26, 2026 Smart Parking Assistance System Wokwi/Arduino discussion and EGG 203 reflection. Original sketch, simulation link and screenshots were not recovered. This documentation is a reconstruction of the recorded design and progress, not a newly executed simulation.

Technical references: [Arduino language reference](https://docs.arduino.cc/language-reference/); [Wokwi Arduino Uno reference](https://docs.wokwi.com/parts/wokwi-arduino-uno).
