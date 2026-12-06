#include "pedestrian.h"

PedestrianButton::PedestrianButton() {
    pressed = false;  // No walk request
    pressCount = 0;   // Start count at zero
}

void PedestrianButton::press() {
    if (pressed) {
        return;  // Ignore repeated presses
    }
    pressed = true;
    pressCount++;
}

bool PedestrianButton::isPressed() const {
    return pressed;  // True when walk is requested
}

int PedestrianButton::getPressCount() const {
    return pressCount;  // Total valid presses
}

void PedestrianButton::clear() {
    pressed = false;  // Keep the count
}

void PedestrianButton::reset() {
    pressed = false;  // Clear request
    pressCount = 0;   // Reset count
}
