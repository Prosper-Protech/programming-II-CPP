/*
 * Final Project Reference: Hospital Management System
 * Skeleton for handling patient flow.
 */

#include <iostream>
#include <queue>
#include <string>

using namespace std;

struct Patient {
    string name;
    string ailment;
    int priority; // 1-5
};

class Hospital {
private:
    queue<Patient> waitingRoom;
public:
    void registerPatient() {
        string n, a;
        cout << "Patient Name: "; cin >> n;
        cout << "Ailment: "; cin >> a;
        waitingRoom.push({n, a, 1});
        cout << "Patient added to queue." << endl;
    }

    void treatNext() {
        if (!waitingRoom.empty()) {
            cout << "Treating: " << waitingRoom.front().name << endl;
            waitingRoom.pop();
        } else {
            cout << "No patients waiting." << endl;
        }
    }
};

int main() {
    Hospital h;
    // ... Main Loop ...
    return 0;
}
