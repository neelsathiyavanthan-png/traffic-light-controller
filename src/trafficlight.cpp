// trafficlight.cpp — TrafficLight methods (Rohan)
#include "trafficlight.h"

// T1 — Rohan: start the light on RED
TrafficLight::TrafficLight() {
    state = RED;
}

// T1 — Rohan: advance RED -> GREEN -> YELLOW -> RED
void TrafficLight::nextState() {
    switch (state) {
        case RED:
            state = GREEN;
            break;
        case GREEN:
            state = YELLOW;
            break;
        case YELLOW:
            state = RED;
            break;
    }
}

// T2 — Rohan: return the current light state
LightState TrafficLight::getState() const {
    return state;
}

// T2 — Rohan: return the current state as a string
std::string TrafficLight::stateName() const {
    switch (state) {
        case RED:
            return "RED";
        case GREEN:
            return "GREEN";
        case YELLOW:
            return "YELLOW";
        default:
            return "RED";
    }
}

// T1 — Rohan: return how long the current light should last
int TrafficLight::currentDuration(const Timer& timer) const {
    switch (state) {
        case RED:
            return timer.getRed();
        case GREEN:
            return timer.getGreen();
        case YELLOW:
            return timer.getYellow();
        default:
            return timer.getRed();
    }
}

// T7 — Rohan: put the light back on RED
void TrafficLight::reset() {
    state = RED;
}
