# ESP32 Firmware

Firmware is not implemented yet.

Planned responsibilities:
- Accept local/remote position commands through a selected Home Assistant interface.
- Validate requested travel range; prevent uncommanded motion after restart.
- Drive a compatible motor controller with defined enable/disable behavior.
- Track position using a selected feedback/calibration design.
- Implement fault detection, timeout handling, homing or position recovery, and manual override behavior.
- Report actual/estimated position and faults separately from requested position.

Store source code and reproducible build/configuration instructions here after implementation. Do not store Wi-Fi passwords or secrets in Git.
