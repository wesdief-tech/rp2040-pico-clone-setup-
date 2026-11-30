# rp2040-pico-clone-setup-
> this repository is HEAVINLY based on AI generated Text and Information, this repository is for cheat peaks ONLY and schould not be used as trusted information. pls fact check important information BEFORE using it blindly.

how to - easily set up an 2040 rasp pi pico china clone, with debugging and problem resolving

### what suits me best for what purpose 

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
