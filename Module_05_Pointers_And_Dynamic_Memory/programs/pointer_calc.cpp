/*
 * Program: Pointer Calculator
 * Description: Performs arithmetic using pointer indirection.
 * Concepts: Dereferencing, pointer parameters.
 */

#include <iostream>

using namespace std;

void calculate(double* n1, double* n2, char* op, double* res) {
    switch (*op) {
        case '+': *res = *n1 + *n2; break;
        case '-': *res = *n1 - *n2; break;
        case '*': *res = *n1 * *n2; break;
        case '/': 
            if (*n2 != 0) *res = *n1 / *n2; 
            else *res = 0; 
            break;
    }
}

int main() {
    double a, b, result;
    char operation;

    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Enter operator (+, -, *, /): ";
    cin >> operation;

    // Pass addresses to the function
    calculate(&a, &b, &operation, &result);

    cout << "Result calculated via pointers: " << result << endl;

    return 0;
}
