#include <iostream>
using namespace std;
enum DoorResult {
    SAFE_EXIT,
    TRAP,
    BACK_TO_START
};

class GuardSystem {
private:
    bool hasKey;
    bool alarmOn;

public:
    GuardSystem(bool key, bool alarm) {
        hasKey = key;
        alarmOn = alarm;
    }

    DoorResult decideDoor(int doorNumber) {

        if (doorNumber == 1) {
            if (hasKey && !alarmOn)
                return SAFE_EXIT;
            else
                return TRAP;
        }

        else if (doorNumber == 2) {
            if (!hasKey && alarmOn)
                return BACK_TO_START;
            else
                return TRAP;
        }

        else if (doorNumber == 3) {
            if (hasKey && alarmOn)
                return SAFE_EXIT;
            else
                return BACK_TO_START;
        }

        return TRAP; 
    }

    void printResult(DoorResult result) {
        if (result == SAFE_EXIT)
            cout << "Safe Exit " << endl;
        else if (result == TRAP)
            cout << "Trap " << endl;
        else
            cout << "Back to Start " << endl;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    bool hasKey, alarmOn;
    int door;

    cout << "Do you have the key? (1/0): ";
    cin >> hasKey;

    cout << "Is alarm ON? (1/0): ";
    cin >> alarmOn;

    cout << "Choose door (1-3): ";
    cin >> door;

    GuardSystem guard(hasKey, alarmOn);

    DoorResult result = guard.decideDoor(door);
    guard.printResult(result);

    return 0;
}