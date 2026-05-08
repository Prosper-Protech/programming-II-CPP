/*
 * Program: Lambda Sorting
 * Description: Sorts a list of objects using inline lambdas.
 * Concepts: Lambda expressions, auto, std::sort.
 */

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Product {
    string name;
    double price;
};

int main() {
    vector<Product> catalog = {
        {"Laptop", 1200.00},
        {"Mouse", 25.50},
        {"Keyboard", 75.00},
        {"Monitor", 300.00}
    };

    // Sort by price using a Lambda
    sort(catalog.begin(), catalog.end(), [](Product a, Product b) {
        return a.price < b.price;
    });

    cout << "--- Products Sorted by Price (Low to High) ---" << endl;
    for (const auto& p : catalog) {
        cout << p.name << ": $" << p.price << endl;
    }

    return 0;
}
