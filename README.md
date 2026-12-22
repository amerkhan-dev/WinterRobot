# WinterRobot

A small autonomous warehouse-style robot, built over winter break 2026–27.

**Status: just started.** The repo is set up. The robot isn't built yet.

## The goal

Follow taped floor lanes, drive to whichever station it's sent to, stop safely
for obstacles, and detect and recover from its own failures.

## The plan

```mermaid
flowchart TB
    L["Laptop (development only)"]
    P["Raspberry Pi 5: ROS 2, Python<br/>mission, state machine, odometry, logging"]
    E["ESP32: C++<br/>PID, encoders, obstacle stop, watchdog"]
    H["Motors and sensors"]
    L -- "Wi-Fi" --> P
    P -- "USB serial: commands" --> E
    E -- "USB serial: sensor data" --> P
    E <--> H
```

The Pi decides where to go. The ESP32 handles anything that has to react in
real time, so the robot can still stop itself if the Pi crashes.

- [ ] Drive: motors, encoders, serial link
- [ ] Wheel-speed PID and line following
- [ ] Stations, state machine, obstacle stop, watchdog, recovery
- [ ] Failure prediction from logged data

## Layout

| Folder | What goes in it |
| --- | --- |
| [`firmware/`](firmware) | ESP32 code (C++, PlatformIO) |
| [`ros2_ws/`](ros2_ws) | Raspberry Pi code (Python, ROS 2) |
| [`ml/`](ml) | Failure-prediction training and evaluation |
| [`tools/`](tools) | Telemetry logging and plotting scripts |
| [`hardware/`](hardware) | Parts list and wiring diagram |
| [`docs/`](docs) | Course layout, plots, paper |

How to build each half is in [`firmware/README.md`](firmware/README.md) and
[`ros2_ws/README.md`](ros2_ws/README.md).
