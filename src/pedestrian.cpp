// pedestrian.cpp — PedestrianButton methods (Lucas)
#include "pedestrian.h"

// T3 — Lucas: create an unpressed button with count 0
PedestrianButton::PedestrianButton() {
    pressed = false;
    pressCount = 0;
}

// T3 — Lucas: record a walk request; ignore duplicate presses while waiting
void PedestrianButton::press() {
    if (pressed) {
        return;
    }
    pressed = true;
    pressCount++;
}

// T3 — Lucas: true if a walk is currently requested
bool PedestrianButton::isPressed() const {
    return pressed;
}

// T3 — Lucas: how many times the button has been pressed this run
int PedestrianButton::getPressCount() const {
    return pressCount;
}

// T4 — Lucas: clear the current walk request but keep the press count
void PedestrianButton::clear() {
    pressed = false;
}

// T7 — Lucas: clear request and reset the press count to 0
void PedestrianButton::reset() {
    pressed = false;
    pressCount = 0;
}
