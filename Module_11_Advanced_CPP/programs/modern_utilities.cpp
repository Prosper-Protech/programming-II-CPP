/*
 * Program: Modern Utilities
 * Description: Demonstrates auto, references, and range-based loops.
 * Concepts: Modern C++ syntax.
 */

#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    // Use auto for complex types
    auto greeting = "Welcome to Modern C++";
    cout << greeting << endl;

    vector<string> colors = {"Red", "Green", "Blue", "Gold"};

    // Range-based for loop with reference to avoid copying
    cout << "Colors available: ";
    for (const auto& color : colors) {
        cout << color << " ";
    }
    cout << endl;

    // Modifying via reference
    int value = 100;
    int& alias = value;
    alias += 50;

    cout << "Original value after alias modification: " << value << endl;

    return 0;
}
