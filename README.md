# nRF Firmware Template

A scalable, production-grade application template for Nordic Semiconductor nRF devices, built on the nRF Connect SDK (Zephyr RTOS). This template provides a clean, maintainable structure suitable for professional firmware development.

## Project Architecture

├── .vscode/               # VS Code build and debug configuration
├── app.overlay            # Hardware pin mappings and peripheral definitions (Devicetree)
├── prj.conf               # Kernel and subsystem configuration (Kconfig)
├── CMakeLists.txt         # Build rules for Zephyr
├── boards/                # Optional custom board definitions
└── src/
    ├── main.c             # System orchestrator (initialization only)
    ├── app/               # Business logic, state machines, application flows
    ├── drivers/           # Hardware abstraction layers and device drivers
    └── services/          # Middleware, BLE services, data processing



## Adding New Modules

- Add hardware drivers under src/drivers/
- Add middleware or reusable logic under src/services/
- Add application-level logic under src/app/
- Add or modify pins or peripherals in app.overlay
- Adjust system configuration in prj.conf

## Recommended Development Environment

- VS Code with nRF Connect extensions
- nRF Connect SDK installed per Nordic documentation
- Debugging through RTT, SWD, or the nRF DK

## Notes

This template is intentionally minimal but structured for growth. It is suitable for prototypes, production firmware, and long-term maintainable codebases.
