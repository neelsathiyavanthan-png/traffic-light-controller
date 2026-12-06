#include "trafficlight.h"

TrafficLight::TrafficLight() {
    state = RED;  // Start on red
}

void TrafficLight::nextState() {
    switch (state) {
        case RED:
            state = GREEN;  // Red to green
            break;
        case GREEN:
            state = YELLOW;  // Green to yellow
            break;
        case YELLOW:
            state = RED;  // Yellow to red
            break;
    }
}

LightState TrafficLight::getState() const {
    return state;
}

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

void TrafficLight::reset() {
    state = RED;  // Reset to red
}
