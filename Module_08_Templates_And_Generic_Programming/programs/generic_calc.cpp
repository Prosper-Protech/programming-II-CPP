/*
 * Program: Generic Calculator
 * Description: Performs arithmetic on various numeric types using templates.
 * Concepts: Function templates, type parameters.
 */

#include <iostream>

using namespace std;

// Function template to add two values
template <typename T>
T add(T a, T b) {
    return a + b;
}

// Function template to multiply
template <typename T>
T multiply(T a, T b) {
    return a * b;
}

int main() {
    cout << "--- Generic Calculator Demo ---" << endl;

    // Integer math
    cout << "5 + 10 = " << add<int>(5, 10) << endl;

    // Double math
    cout << "3.14 + 2.86 = " << add<double>(3.14, 2.86) << endl;

    // String "math" (Concatenation)
    string s1 = "Hello ", s2 = "Generic World";
    cout << "String Concatenation: " << add<string>(s1, s2) << endl;

    cout << "\nMultiplication (Float): " << multiply<float>(2.5f, 4.0f) << endl;

    return 0;
}
