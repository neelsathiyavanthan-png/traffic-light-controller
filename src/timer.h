// timer.h — Timer class for light and walk durations (Neel)
#ifndef TIMER_H
#define TIMER_H

class Timer {
private:
    int greenTime;
    int yellowTime;
    int redTime;
    int walkTime;

public:
    Timer();

    // setters return false if the time is not allowed
    bool setGreen(int seconds);
    bool setYellow(int seconds);
    bool setRed(int seconds);
    bool setWalk(int seconds);

    int getGreen() const;
    int getYellow() const;
    int getRed() const;
    int getWalk() const;

    void resetDefaults();
    void print() const;
};

#endif
