## introduction 

Boot / Bootsel button __before__ plugging in for programming mode   `(only for programmed boards, first boots are automatically in programming mode)` 

if not listed in device manager as "portable device", "unknown device" or more important shown as drive in file explorer uninstall device + uninstall driver 

## hard driver reset
`(if problems are not resolved)`

power shell as admin -> " pnputil /enum-drivers " 

search drivers related or named "RP2"

if found replace XX with found value " pnputil /delete-driver oemXX.inf /uninstall /force "

repeat till no RP2 drivers are left 


