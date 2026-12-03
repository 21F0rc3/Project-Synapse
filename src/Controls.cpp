#include "Controls.h"

#include <Arduino.h>

bool isPowerOn = false;

void initControls() {
    pinMode(POWER_SWITCH_PIN, INPUT);
}