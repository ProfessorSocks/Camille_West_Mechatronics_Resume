# ESPHome Smart Home Integration — ESP32 and Home Assistant

**Field:** Systems engineering / IoT  
**Project type:** Independent smart-device integration and troubleshooting  
**Period:** August 2026  
**Status:** ESP32/ESPHome setup recorded; LED and Home Assistant integration reported; reliable PIR motion sensing and end-to-end operation not fully verified.

## 1. Objective and scope

Integrate an ESP32-based device with a home-automation platform to expose a controllable LED and a motion-sensing input. The exercise explores networked embedded devices, sensor interfaces, remote control, system diagnostics and eventual automation.

## 2. System architecture

| Element | Function |
| --- | --- |
| ESP32 | Local GPIO input/output and device firmware |
| ESPHome | YAML configuration and generated firmware |
| LED | Controllable binary output |
| PIR sensor | Intended binary motion input |
| Wi-Fi | Transport between embedded device and host |
| Home Assistant | Device entities, monitoring and automation |

Intended control path: Home Assistant command → network → ESPHome device → GPIO output. Intended sensing path: PIR signal → GPIO input → ESPHome binary sensor → Home Assistant entity.

The two paths should be verified separately before claiming a reliable integrated system.

## 3. Implementation and diagnostics

The August 4 and August 5 ESPHome logs establish that ESPHome firmware was running and that LED binary outputs were configured (GPIO2 and GPIO4 in the respective logs). The earlier project audit reported Wi-Fi connectivity, remote LED control and Home Assistant integration at points during development.

The recovered logs also show that Wi-Fi was scanning or disconnected during those specific sessions, and a rapid-reset safe-mode warning was observed. They therefore do not prove a continuously connected final system.

The prior audit describes a PIR input that appeared to remain HIGH during testing, with state changes observed when the output connection was removed and restored. Reliable motion detection was not established. Changing state when a wire is removed does not demonstrate correct motion detection and may indicate a floating input or wiring problem.

## 4. Verification status

| Requirement | Evidence / status |
| --- | --- |
| Device boots and initializes firmware | Supported by August 4 log |
| Configured GPIO binary output | Supported by August 4–5 logs |
| Network association and reconnection | Earlier success reported; archived logs show connection issues |
| Remote LED control | Earlier success reported; no final test record recovered |
| Home Assistant entity integration | Reported in prior audit; no final screenshot or event log recovered |
| Repeatable PIR motion and clear transitions | Not established |

## 5. Future validation

Confirm sensor model, pinout, output voltage and supply requirements before reconnecting. Verify common ground and input bias; test the sensor locally through repeated motion/no-motion cycles; record timing and false triggers; then verify Home Assistant state updates and recovery following network loss or reboot.

Do not publish network credentials, access tokens, private addresses or household-specific automation details in project files.

## 6. Skills demonstrated

IoT architecture, ESP32 configuration, ESPHome/YAML, GPIO interfacing, Home Assistant concepts, network diagnostics, sensor troubleshooting, subsystem test planning and integration verification.

## 7. Project records and artifacts

Source records: August 4–5, 2026 ESP32/ESPHome discussions and led-device-logs.txt / led-device-logs (1).txt. Related foundational work: [ESP32 GPIO LED control](../../../Software/projects/esp32_gpio_control/documentation.md). Original system wiring images, YAML and Home Assistant screenshots were not recovered.

Technical references: [ESPHome documentation](https://esphome.io/); [Home Assistant ESPHome integration](https://www.home-assistant.io/integrations/esphome/).
