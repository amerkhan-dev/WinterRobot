# Firmware (ESP32, C++)

Real-time code: motors, encoders, PID, obstacle stop, watchdog.
Right now it only prints an "alive" message once a second.

Install [PlatformIO](https://platformio.org/install), then from this folder:

```sh
pio run                 # build
pio run -t upload       # flash the board
pio device monitor      # see the serial output
pio test -e native      # unit tests, no board needed
```

Plug into the board's port labelled **UART**.

Put logic with no hardware calls (such as PID math) in `lib/<name>/`, so the
unit tests can run it on a laptop. Code that touches pins goes in `src/`.
