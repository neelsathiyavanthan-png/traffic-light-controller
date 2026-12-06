# Embedded Traffic-Light Controller

EECE 2140 project. A C++ program that uses states and timers to control vehicle and pedestrian traffic signals.

## Team
- Lucas Alves Peralta (Iteration 4 Project Leader)
- Neel
- Rohan

## How to compile and run
From the main folder of the repo:
```
g++ -std=c++17 -Wall -Wextra src/*.cpp -o traffic
./traffic
```
Then pick an option from the menu. Enter `0` to exit.

### Short example
```
Enter choice: 2
Current light: RED
Enter choice: 3
Pedestrian button pressed. Walk requested.
Total presses: 1
Enter choice: 4
Pedestrian waiting - finishing cycle to RED safely
RED for 5 sec
WALK signal ON for 4 sec
Walk done. Pedestrian button cleared.
Enter choice: 0
Bye
```

## Folders
- `src/` — C++ source code (one `.h`/`.cpp` pair per class, plus `tasks` and `main`)
- `docs/` — project reports and Excel plans

## Docs
- `docs/Iteration_4_Report.pdf` — Iteration 4 report (task table, tests, sample output)
- `docs/Iteration4_Project_Plan.xlsx` — Iteration 4 Excel plan (tasks, tests, contributions)
- `docs/Iteration3_Design_Report.pdf` — Iteration 3 design report
- `docs/Iteration3_Project_Plan.xlsx` — Iteration 3 Excel plan
- `docs/Project_Plan_Traffic_Light_Controller.pdf` — original project plan

## Menu and tasks
Each menu option runs exactly one task function.

| ID | Task | Menu | Owner | Files / function | Status |
|---|---|---|---|---|---|
| T1 | Run light cycle | 1 | Rohan | `tasks.cpp: runLightCycle()`, `trafficlight.cpp` | Done |
| T2 | Show current light | 2 | Rohan | `tasks.cpp: showCurrentState()` | Done |
| T3 | Press pedestrian button | 3 | Lucas | `tasks.cpp: pressPedestrianButton()`, `pedestrian.cpp` | Done |
| T4 | Run cycle with pedestrian | 4 | Lucas | `tasks.cpp: runCycleWithPedestrian()` | Done |
| T5 | Change timing | 5 | Neel | `tasks.cpp: changeTiming()`, `timer.cpp` | Done |
| T6 | Run edge case tests | 6 | Neel | `tasks.cpp: runEdgeCaseTests()` | Done |
| T7 | Reset system | 7 | Neel | `tasks.cpp: resetSystem()` | Done |

## Classes
| Class | Private data | Public methods | File |
|---|---|---|---|
| `Timer` | greenTime, yellowTime, redTime, walkTime | setGreen, setYellow, setRed, setWalk, get..., resetDefaults, print | `timer.h/.cpp` |
| `TrafficLight` | state (RED/GREEN/YELLOW) | nextState, getState, stateName, currentDuration(timer), reset | `trafficlight.h/.cpp` |
| `PedestrianButton` | pressed, pressCount | press, isPressed, getPressCount, clear, reset | `pedestrian.h/.cpp` |

## Class diagram
```
                 +-------------+
                 |  main.cpp   |  menu (switch)
                 +------+------+
                        | calls one function per option
                 +------v------+
                 |  tasks.cpp  |
                 +--+---+---+--+
                    |   |   |
       +------------+   |   +--------------+
       v                v                  v
+--------------+  +---------------+  +------------------+
| TrafficLight |  |     Timer     |  | PedestrianButton |
|--------------|  |---------------|  |------------------|
| state        |  | greenTime     |  | pressed          |
|              |  | yellowTime    |  | pressCount       |
|--------------|  | redTime       |  |------------------|
| nextState()  |  | walkTime      |  | press()          |
| stateName()  |  |---------------|  | isPressed()      |
| reset()      |  | setGreen() .. |  | clear() / reset()|
+--------------+  | print()       |  +------------------+
                  +---------------+
TrafficLight asks Timer how long each light lasts (currentDuration).
```

## Bugs fixed in Iteration 4
Tracked as GitHub Issues #3–#6 (all closed):
- Red time cannot be set shorter than walk
- Reset clears the pedestrian press count (`PedestrianButton::reset`)
- Typing `2.5` no longer triggers an extra error prompt
- End of input exits cleanly instead of looping forever
