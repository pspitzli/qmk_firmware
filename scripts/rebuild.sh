#!/bin/bash
#qmk json2c iris-ce.json > qmk_firmware/keyboards/keebio/iris_ce/keymaps/FirstTry/keymap.c
qmk compile -km FirstTry -kb keebio/iris_ce/rev1
