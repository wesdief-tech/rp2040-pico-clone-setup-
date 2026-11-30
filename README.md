# rp2040-pico-clone-setup-
> This repository is an personal project. mistakes are not excluded. This repository is one short overview not an deep dive database.

how to - easily set up an 2040 rasp pi pico china clone, with debugging and problem resolving.

## with what software do i even start?

#### what suits me best for what purpose?

#### CircuitPython

- USB-device, code.py saves, runs directly, no upload
- code runs directly on the board 
- many base libs (Adafruit-Bundle)
- USB-HID (Macro Pad, keyboard, Mouse): adafruit_hid, KMK is bsaed on CircuitPython
- great tutorials with uniform API (board, digitalio)

#### MicroPython

- more hardware based learning (machine, PIO, Interrupts, Timer, ADC, UART)
- wide esp32 support
- control and speed are important to you (uasyncio, _thread auf beiden Kernen)
- networking and protocols (Sockets, MQTT, Modbus/OPC-UA), OT-Security relevant

#### C++ 

- complex but fastest codes
- directly switch from arduino IDE (arduino nano, uno...) to other IDE´s and boards
- widest support out off box
- minimal different setup on picos because they act like drives not USB devices. 
