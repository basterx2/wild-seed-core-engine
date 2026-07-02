#include "core/Engine.h"
#include <Arduino.h>

void Engine::begin() {
    Serial.println("Engine initialized");
}

void Engine::update() {
    Serial.println("Engine update");
}