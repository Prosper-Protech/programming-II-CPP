/*
 * Program: Division Checker
 * Description: Handles division by zero using standard logic.
 * Concepts: try-catch, runtime validation.
 */

#include <iostream>
#include <stdexcept>

using namespace std;

double divide(double a, double b) {
    if (b == 0) {
        throw runtime_error("Math Error: Attempted to divide by zero.");
    }
    return a / b;
}

int main() {
    double x, y;
    cout << "Enter two numbers for division: ";
    cin >> x >> y;

    try {
        double result = divide(x, y);
        cout << "Result: " << result << endl;
    } catch (const runtime_error& e) {
        cout << "Caught Exception: " << e.what() << endl;
    }

    return 0;
}
