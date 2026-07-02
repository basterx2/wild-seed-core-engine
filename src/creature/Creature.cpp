#include "creature/Creature.h"
#include <Arduino.h>

void Creature::update() {
    unsigned long now = millis();

    // cambio de emoción lento
    if (now - m_lastEmotionChange > 5000) {
        m_lastEmotionChange = now;

        if (m_emotion == Emotion::Calm)
            m_emotion = Emotion::Curious;
        else
            m_emotion = Emotion::Calm;
    }

    updateBlink();
}

Emotion Creature::getEmotion() {
    return m_emotion;
}

void Creature::setEmotion(Emotion e) {
    m_emotion = e;
}

bool Creature::isEyeOpen() {
    return m_eyeOpen;
}

void Creature::updateBlink() {
    unsigned long now = millis();

    // iniciar blink
    if (!m_isBlinking && (now - m_lastBlinkTime > m_nextBlinkInterval)) {
        m_isBlinking = true;
        m_eyeOpen = false;
        m_lastBlinkTime = now;
    }

    // terminar blink
    if (m_isBlinking && (now - m_lastBlinkTime > m_blinkDuration)) {
        m_isBlinking = false;
        m_eyeOpen = true;

        // nuevo intervalo aleatorio suave
        m_nextBlinkInterval = 2000 + (millis() % 3000);
        m_lastBlinkTime = now;
    }
}