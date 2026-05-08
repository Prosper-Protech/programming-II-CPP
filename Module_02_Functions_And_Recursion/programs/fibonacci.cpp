/*
 * Program: Fibonacci Generator
 * Description: Generates Fibonacci sequence up to N terms.
 * Concepts: Recursion, function calling, performance considerations.
 */

#include <iostream>

using namespace std;

// Function to find the Nth Fibonacci number recursively
int fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int terms;
    cout << "--- Fibonacci Sequence Generator ---" << endl;
    cout << "Enter the number of terms: ";
    cin >> terms;

    cout << "Sequence: ";
    for (int i = 0; i < terms; i++) {
        cout << fibonacci(i) << " ";
    }
    cout << endl;

    cout << "\nNote: Recursive Fibonacci is slow for large N because it recalculates values!" << endl;

    return 0;
}
