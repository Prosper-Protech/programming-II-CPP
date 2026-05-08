/*
 * Final Project Reference: Inventory System
 * Skeleton for tracking product stock.
 */

#include <iostream>
#include <map>
#include <string>

using namespace std;

struct Product {
    string name;
    int quantity;
    double price;
};

class Inventory {
private:
    map<int, Product> stock; // ID to Product
public:
    void addProduct(int id, string n, int q, double p) {
        stock[id] = {n, q, p};
    }

    void showStock() {
        for (auto const& [id, p] : stock) {
            cout << "ID: " << id << " | " << p.name << " | Qty: " << p.quantity << endl;
        }
    }
};

int main() {
    Inventory i;
    // ... Main Loop ...
    return 0;
}
