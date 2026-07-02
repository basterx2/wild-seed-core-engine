#include "core/Engine.h"
#include <Arduino.h>

Engine::Engine()
    : display(U8G2_R0, U8X8_PIN_NONE) {}

void Engine::begin() {
    Serial.println("Engine initialized");

    display.begin();
}

void Engine::update() {
    creature.update();

    display.clearBuffer();
    display.setFont(u8g2_font_ncenB08_tr);

    // 👇 DEPURACIÓN TEMPORAL (IMPORTANTE)
    Serial.print("Eye: ");
    Serial.println(creature.isEyeOpen());

    switch (creature.getEmotion()) {

        case Emotion::Calm:
            if (creature.isEyeOpen())
                display.drawStr(55, 30, "o_o");
            else
                display.drawStr(55, 30, "-_-");
            break;

        case Emotion::Curious:
            if (creature.isEyeOpen())
                display.drawStr(50, 30, "O_O");
            else
                display.drawStr(50, 30, "-_-");
            break;

        case Emotion::Tired:
            display.drawStr(50, 30, "-_-");
            break;
    }

    Serial.print("Eye: ");
    Serial.println(creature.isEyeOpen());
    display.drawStr(10, 60, "Wild Seed Core_1");

    display.sendBuffer();

    delay(100);
}