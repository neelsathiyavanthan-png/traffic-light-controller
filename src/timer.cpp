// timer.cpp — Timer methods (Neel)
#include <iostream>
#include "timer.h"
using namespace std;

const int MIN_TIME = 1;
const int MAX_TIME = 60;

// T5 — Neel: start with default green/yellow/red/walk times
Timer::Timer() {
    resetDefaults();
}

// T5/T7 — Neel: restore the default durations
void Timer::resetDefaults() {
    greenTime = 5;
    yellowTime = 2;
    redTime = 5;
    walkTime = 4;
}

// T5 — Neel: set green time (1–60 sec)
bool Timer::setGreen(int seconds) {
    if (seconds < MIN_TIME || seconds > MAX_TIME) {
        return false;
    }
    greenTime = seconds;
    return true;
}

// T5 — Neel: set yellow time (1–60 sec)
bool Timer::setYellow(int seconds) {
    if (seconds < MIN_TIME || seconds > MAX_TIME) {
        return false;
    }
    yellowTime = seconds;
    return true;
}

// T5 — Neel: set red time (1–60 sec, and not shorter than walk)
bool Timer::setRed(int seconds) {
    if (seconds < MIN_TIME || seconds > MAX_TIME) {
        return false;
    }
    if (seconds < walkTime) {
        return false;
    }
    redTime = seconds;
    return true;
}

// T5 — Neel: set walk time (1–60 sec, and not longer than red)
bool Timer::setWalk(int seconds) {
    if (seconds < MIN_TIME || seconds > redTime) {
        return false;
    }
    walkTime = seconds;
    return true;
}

// T5 — Neel: get green duration
int Timer::getGreen() const {
    return greenTime;
}

// T5 — Neel: get yellow duration
int Timer::getYellow() const {
    return yellowTime;
}

// T5 — Neel: get red duration
int Timer::getRed() const {
    return redTime;
}

// T5 — Neel: get walk duration
int Timer::getWalk() const {
    return walkTime;
}

// T5 — Neel: print all current times
void Timer::print() const {
    cout << "Green: " << greenTime << " sec" << endl;
    cout << "Yellow: " << yellowTime << " sec" << endl;
    cout << "Red: " << redTime << " sec" << endl;
    cout << "Walk: " << walkTime << " sec" << endl;
}
