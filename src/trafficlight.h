// trafficlight.h — TrafficLight state machine (Rohan)
#ifndef TRAFFICLIGHT_H
#define TRAFFICLIGHT_H

#include <string>
#include "timer.h"

enum LightState { RED, GREEN, YELLOW };

class TrafficLight {
private:
    LightState state;

public:
    TrafficLight();

    void nextState();
    LightState getState() const;
    std::string stateName() const;
    int currentDuration(const Timer& timer) const;
    void reset();
};

#endif
