FILESEXTRAPATHS:prepend:raspberrypi5 := "${THISDIR}/raspberrypi5:"

SRC_URI:append:raspberrypi5 = " \
    file://bootcommand.cfg \
    file://0001-rpi-copy-the-Bluetooth-address-through-the-bluetooth-alias.patch \
"
