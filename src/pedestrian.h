// pedestrian.h — PedestrianButton class (Lucas)
#ifndef PEDESTRIAN_H
#define PEDESTRIAN_H

class PedestrianButton {
private:
    bool pressed;
    int pressCount;

public:
    PedestrianButton();

    void press();
    bool isPressed() const;
    int getPressCount() const;
    void clear();
    void reset();
};

#endif
