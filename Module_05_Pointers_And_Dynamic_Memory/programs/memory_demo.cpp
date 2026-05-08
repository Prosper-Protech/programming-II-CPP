/*
 * Program: Memory Allocation Demo
 * Description: Compares Stack vs Heap allocation.
 * Concepts: Scope, persistence, manual deallocation.
 */

#include <iostream>

using namespace std;

class Tracker {
public:
    Tracker() { cout << "Object created at " << this << endl; }
    ~Tracker() { cout << "Object destroyed at " << this << endl; }
};

int main() {
    cout << "--- Stack Allocation ---" << endl;
    {
        Tracker stackObj;
        cout << "Inside block scope." << endl;
    } // stackObj is destroyed here automatically

    cout << "\n--- Heap Allocation ---" << endl;
    Tracker* heapObj = new Tracker();
    cout << "Object exists at " << heapObj << " even outside block scope." << endl;
    
    // delete is manual
    delete heapObj; 

    return 0;
}
