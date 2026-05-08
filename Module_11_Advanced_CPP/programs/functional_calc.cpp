/*
 * Program: Functional Calculator
 * Description: Uses a map of functions to perform operations.
 * Concepts: std::function, lambda capture.
 */

#include <iostream>
#include <functional>
#include <map>

using namespace std;

int main() {
    // Map operation char to a functional lambda
    map<char, function<double(double, double)>> ops;

    ops['+'] = [](double a, double b) { return a + b; };
    ops['-'] = [](double a, double b) { return a - b; };
    ops['*'] = [](double a, double b) { return a * b; };
    ops['/'] = [](double a, double b) { return (b != 0) ? a / b : 0; };

    double num1, num2;
    char op;

    cout << "Enter expression (e.g., 10 + 5): ";
    cin >> num1 >> op >> num2;

    if (ops.find(op) != ops.end()) {
        cout << "Result: " << ops[op](num1, num2) << endl;
    } else {
        cout << "Unknown operator." << endl;
    }

    return 0;
}
