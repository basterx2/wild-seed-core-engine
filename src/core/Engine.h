#pragma once
#include <U8g2lib.h>
#include "creature/Creature.h"

class Engine {
public:
    Engine();

    void begin();
    void update();

private:
    U8G2_SSD1306_128X64_NONAME_F_HW_I2C display;

    Creature creature;
};