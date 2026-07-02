#pragma once

enum class Emotion {
    Calm,
    Curious,
    Tired
};

class Creature {
public:
    void update();

    Emotion getEmotion();
    void setEmotion(Emotion e);

    void updateBlink();
    bool isEyeOpen();

private:
    Emotion m_emotion = Emotion::Calm;

    unsigned long m_lastEmotionChange = 0;

    // 👇 blink system
    unsigned long m_lastBlinkTime = 0;
    unsigned long m_blinkDuration = 120;
    unsigned long m_nextBlinkInterval = 3000;

    bool m_eyeOpen = true;

    bool m_isBlinking = false;

};