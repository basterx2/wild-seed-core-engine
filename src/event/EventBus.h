#pragma once
#include "event/Event.h"

class EventBus {
public:
    void emit(EventType type);
};