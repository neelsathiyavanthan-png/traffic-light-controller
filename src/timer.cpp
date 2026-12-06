#include <iostream>
#include "timer.h"
using namespace std;

const int MIN_TIME = 1;
const int MAX_TIME = 60;

Timer::Timer() {
    resetDefaults();  // Start with default times
}

void Timer::resetDefaults() {
    greenTime = 5;   // Green lasts 5 seconds
    yellowTime = 2;  // Yellow lasts 2 seconds
    redTime = 5;     // Red lasts 5 seconds
    walkTime = 4;    // Walk lasts 4 seconds
}

bool Timer::setGreen(int seconds) {
    if (seconds < MIN_TIME || seconds > MAX_TIME) {
        return false;  // Time is not allowed
    }
    greenTime = seconds;
    return true;
}

bool Timer::setYellow(int seconds) {
    if (seconds < MIN_TIME || seconds > MAX_TIME) {
        return false;  // Time is not allowed
    }
    yellowTime = seconds;
    return true;
}

bool Timer::setRed(int seconds) {
    if (seconds < MIN_TIME || seconds > MAX_TIME) {
        return false;  // Time is not allowed
    }
    if (seconds < walkTime) {
        return false;
    }
    redTime = seconds;
    return true;
}

bool Timer::setWalk(int seconds) {
    if (seconds < MIN_TIME || seconds > redTime) {
        return false;  // Walk cannot exceed red
    }
    walkTime = seconds;
    return true;
}

int Timer::getGreen() const {
    return greenTime;
}

int Timer::getYellow() const {
    return yellowTime;
}

int Timer::getRed() const {
    return redTime;
}

int Timer::getWalk() const {
    return walkTime;
}

void Timer::print() const {
    cout << "Green: " << greenTime << " sec" << endl;
    cout << "Yellow: " << yellowTime << " sec" << endl;
    cout << "Red: " << redTime << " sec" << endl;
    cout << "Walk: " << walkTime << " sec" << endl;
}
