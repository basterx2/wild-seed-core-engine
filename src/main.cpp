#include <Arduino.h>
#include "core/Engine.h"

Engine engine;

void setup() {
    Serial.begin(115200);
    delay(1500);
    randomSeed(analogRead(0));

    Serial.println("=== WILD SEED CORE START ===");

    engine.begin();
}

void loop() {
    engine.update();

    Serial.println("tick");
    delay(1000);
}