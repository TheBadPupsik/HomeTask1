#include<iostream>
using namespace std;

class Lift {
private:
    int minFloor;
    int maxFloor;
    int currentFloor;
    bool performance;

public:
    void setRange(int minF, int maxF) {
        if (minF < maxF) {
            minFloor = minF;
            maxFloor = maxF;
        }
        else {
            minFloor = 1;
            maxFloor = 12;
            cout << "Invalid range. Range is: 1-12" << endl;

        }
    }
    Lift(int minF = 1, int maxF = 12) {
        setRange(minF, maxF);
        minFloor = minF;
        performance = false;
    }

    void on() {
        performance = true;
        cout << "Lift on" << endl;
    }
    void off() {
        performance = false;
        cout << "Lifr off" << endl;
    }

    bool getStatus() {
        return performance;
    }

    int getCurrentF() {
        return currentFloor;
    }

    void callLift(int floor) {
        if (!performance) {
            cout << "Lift off" << endl;
        }
        if (performance >= minFloor && performance <= maxFloor) {
            currentFloor = floor;
            cout << "Current floor: " << currentFloor << endl;
        }
        else {
			cout << "Invalid floor" << endl;
        }
    }
};

int main() {
    Lift lift;
    while (true) {
        cout << "\nChoise an action" << endl;
        cout << "1. Set the floor range" << endl;
        cout << "2. Turn on the elevator" << endl;
        cout << "3. Turn off the elevator" << endl;
        cout << "4. Check the elevator status" << endl;
        cout << "5. Check the current floor" << endl;
        cout << "6. Call the elevator to the floor" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter an action number (1-7): ";
        int choice;
        cin >> choice;

        switch (choice) {
        case 1: {
            int minF, maxF;
            cout << "Enter a min floor: ";
            cin >> minF;
            cout << "Enter a max floor: ";
            cin >> maxF;
            lift.setRange(minF, maxF);
            break;
        }
        case 2:
            lift.on();
            break;
        case 3:
            lift.off();
            break;
        case 4:
            cout << "Status: " << (lift.getStatus() ? "Work" : "Off") << endl;
            break;
        case 5:
            cout << "Current floor " << lift.getCurrentF() << endl;
            break;
        case 6: {
            int floor;
            cout << "Enter floor to call elevator: ";
            cin >> floor;
            lift.callLift(floor);
            break;
        }
        case 7:
            cout << "Proggram is done" << endl;
			break;
        default:
            cout << "Invaild choise" << endl;
        }
    }
}