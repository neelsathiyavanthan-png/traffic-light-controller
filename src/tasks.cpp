// tasks.cpp — menu task functions (Rohan, Lucas, Neel)
#include <iostream>
#include <limits>
#include <string>
#include "tasks.h"
using namespace std;

// Rohan's tasks

// T1 — Rohan: print one full RED -> GREEN -> YELLOW cycle
void runLightCycle(TrafficLight& light, Timer& timer) {
    for (int i = 0; i < 3; i++) {
        cout << light.stateName() << " for " << light.currentDuration(timer) << " sec" << endl;
        light.nextState();
    }
    cout << "Back to RED" << endl;
}

// T2 — Rohan: print the current light color
void showCurrentState(const TrafficLight& light) {
    cout << "Current light: " << light.stateName() << endl;
}

// Lucas's tasks

// T3 — Lucas: press the pedestrian button (ignore duplicates while waiting)
void pressPedestrianButton(PedestrianButton& button) {
    if (button.isPressed()) {
        cout << "Button already pressed. Waiting for walk (option 4)." << endl;
        cout << "Total presses so far: " << button.getPressCount() << endl;
        return;
    }

    button.press();
    cout << "Pedestrian button pressed. Walk requested." << endl;
    cout << "Total presses: " << button.getPressCount() << endl;
}

// T4 — Lucas: finish to RED safely, show WALK, then clear the button
void runCycleWithPedestrian(TrafficLight& light, PedestrianButton& button, Timer& timer) {
    if (!button.isPressed()) {
        cout << "No walk request. Use option 3 to press the button first." << endl;
        return;
    }

    cout << "Pedestrian waiting - finishing cycle to RED safely" << endl;

    int steps = 0;
    while (light.getState() != RED && steps < 3) {
        cout << light.stateName() << " for " << light.currentDuration(timer) << " sec" << endl;
        light.nextState();
        steps++;
    }

    cout << "RED for " << timer.getRed() << " sec" << endl;
    cout << "WALK signal ON for " << timer.getWalk() << " sec" << endl;
    button.clear();
    cout << "Walk done. Pedestrian button cleared." << endl;
}

// Neel's tasks

// Menu helper — Neel: read an int; reject letters; ignore extras; exit on EOF
int readNumber() {
    int num;
    cin >> num;

    while (cin.fail()) {
        if (cin.eof()) {
            return 0;
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a number: ";
        cin >> num;
    }

    // drop leftover characters on the line (e.g. ".5" after typing 2.5)
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return num;
}

// T5 — Neel: let the user change green/yellow/red/walk times
void changeTiming(Timer& timer) {
    cout << endl << "Current times:" << endl;
    timer.print();

    cout << endl << "Which one do you want to change?" << endl;
    cout << "1. Green" << endl;
    cout << "2. Yellow" << endl;
    cout << "3. Red" << endl;
    cout << "4. Walk" << endl;
    cout << "Choice: ";
    int choice = readNumber();

    if (choice < 1 || choice > 4) {
        cout << "Not a valid option" << endl;
        return;
    }

    cout << "New time (seconds): ";
    int seconds = readNumber();

    bool ok = false;
    switch (choice) {
        case 1:
            ok = timer.setGreen(seconds);
            break;
        case 2:
            ok = timer.setYellow(seconds);
            break;
        case 3:
            ok = timer.setRed(seconds);
            break;
        case 4:
            ok = timer.setWalk(seconds);
            break;
    }

    if (ok) {
        cout << "Changed. New times:" << endl;
        timer.print();
    } else {
        cout << "That time isn't allowed (has to be 1-60 sec, and walk can't be more than red)" << endl;
    }
}

// T6 helper — Neel: print PASS/FAIL for one check
void check(string name, bool result, int& passed, int& total) {
    total++;
    if (result) {
        passed++;
        cout << "PASS - " << name << endl;
    } else {
        cout << "FAIL - " << name << endl;
    }
}

// T6 — Neel: run edge-case checks on Timer and PedestrianButton
void runEdgeCaseTests() {
    int passed = 0;
    int total = 0;
    Timer t;
    PedestrianButton b;

    cout << endl << "Testing timer edge cases" << endl;

    check("default green is 5", t.getGreen() == 5, passed, total);
    check("green = 10 works", t.setGreen(10) == true, passed, total);
    check("yellow = 0 is rejected", t.setYellow(0) == false, passed, total);
    check("negative red is rejected", t.setRed(-3) == false, passed, total);
    check("61 sec is rejected", t.setGreen(61) == false, passed, total);
    check("60 sec works", t.setGreen(60) == true, passed, total);
    check("walk longer than red is rejected", t.setWalk(t.getRed() + 1) == false, passed, total);
    check("walk same as red works", t.setWalk(t.getRed()) == true, passed, total);
    check("red shorter than walk is rejected", t.setRed(t.getWalk() - 1) == false, passed, total);

    t.setGreen(0);
    check("bad value doesn't change green", t.getGreen() == 60, passed, total);

    t.resetDefaults();
    check("reset sets green back to 5", t.getGreen() == 5, passed, total);

    b.press();
    b.press();
    check("second press while waiting is ignored", b.getPressCount() == 1, passed, total);

    b.reset();
    check("reset clears the press count", b.getPressCount() == 0 && !b.isPressed(), passed, total);

    cout << passed << " out of " << total << " passed" << endl;
}

// T7 — Neel: reset timer, light, and pedestrian button
void resetSystem(Timer& timer, TrafficLight& light, PedestrianButton& button) {
    timer.resetDefaults();
    light.reset();
    button.reset();
    cout << "Everything reset back to default" << endl;
}
