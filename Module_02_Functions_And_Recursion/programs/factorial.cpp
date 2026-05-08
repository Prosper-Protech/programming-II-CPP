/*
 * Program: Recursive Factorial
 * Description: Calculates the factorial of a number using recursion.
 * Concepts: Recursion, base case, stack frames.
 */

#include <iostream>

using namespace std;

// Recursive function definition
unsigned long long factorial(int n) {
    // Base Case: 0! and 1! are 1
    if (n <= 1) {
        return 1;
    }
    // Recursive Step: n * (n-1)!
    return n * factorial(n - 1);
}

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
    } else {
        cout << "Factorial of " << num << " is " << factorial(num) << endl;
    }

    return 0;
}
