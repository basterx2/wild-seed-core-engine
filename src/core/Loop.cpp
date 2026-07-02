#include "core/Loop.h"
#include <Arduino.h>

void Loop::tick() {
    // aquí evolucionará el sistema
}

unsigned long Loop::getTime() {
    return millis();
}