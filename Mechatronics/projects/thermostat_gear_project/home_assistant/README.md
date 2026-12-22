# Home Assistant Integration

Integration not yet implemented.

Candidate software approach: ESPHome with Home Assistant's native integration, or a separately justified MQTT/firmware route.

Define:
- Which Home Assistant entity best represents the device (position, mode, fault, availability)
- Whether a requested position is an absolute slider position or a thermostat setting
- Commands, acknowledgements, and actual position reporting
- Offline behavior and network interruptions
- Authentication and protection of credentials
- Startup, calibration, and safe recovery

Do not label this a calibrated climate controller until thermostat behavior and its temperature relationship are verified.

## Control decision — 2026-12-18
Expose remote control of the physical slider in Home Assistant while preserving independent safety and manual control. Investigate ESPHome native API and suitable Number/Cover-style position interface **after** establishing position-feedback capability. Distinguish desired position, estimated position, measured position, and thermostat temperature. Verify network loss, reconnect, ESP32 reset, and manual movement behavior before installing.

Official docs: https://www.home-assistant.io/integrations/esphome/ and https://esphome.io/components/api/
