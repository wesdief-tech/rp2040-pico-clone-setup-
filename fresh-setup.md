# first steps and important "quality-of-life" features 

## overview

1. [introduction](#1-introduction)
2. [hard driver reset](#2-hard-driver-reset)
3. [unknown pins](#3-unknown-pins)


## 1. introduction 

Boot / Bootsel button __before__ plugging in for programming mode   `(only for programmed boards, first boots are automatically in programming mode)` 

if not listed in device manager as "portable device", "unknown device" or more important shown as drive in file explorer uninstall device + uninstall driver 

## 2. hard driver reset
`(if problems are not resolved)`

power shell as admin -> " pnputil /enum-drivers " 

search drivers related or named "RP2"

if found replace XX with found value " pnputil /delete-driver oemXX.inf /uninstall /force "

repeat till no RP2 drivers are left 

## 3. unknown pins

Don't know specific pins? 

use one of these to find what you need
```
print(dir(machine.Pin.board))

print(dir(machine.Pin))

print(dir(machine.Pin.cpu))
```




