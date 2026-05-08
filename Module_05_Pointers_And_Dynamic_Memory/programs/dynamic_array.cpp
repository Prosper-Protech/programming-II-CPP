/*
 * Program: Dynamic Array Demo
 * Description: Demonstrates manual memory management on the heap.
 * Concepts: new, delete[], dynamic allocation.
 */

#include <iostream>

using namespace std;

int main() {
    int size;

    cout << "Enter the size of the array to create on the Heap: ";
    cin >> size;

    // Dynamically allocate memory
    int* dynamicArr = new int[size];

    cout << "Enter " << size << " elements:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Element " << i << ": ";
        cin >> dynamicArr[i];
    }

    cout << "\nYou entered: ";
    for (int i = 0; i < size; i++) {
        cout << dynamicArr[i] << " ";
    }
    cout << endl;

    // IMPORTANT: Free the allocated memory
    delete[] dynamicArr;
    dynamicArr = nullptr; // Good practice to nullify after delete

    cout << "\nMemory has been successfully deallocated." << endl;

    return 0;
}
