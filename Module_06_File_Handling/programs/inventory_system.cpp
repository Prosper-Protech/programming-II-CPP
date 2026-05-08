/*
 * Program: Inventory System (Binary)
 * Description: Demonstrates binary file I/O with objects.
 * Concepts: ios::binary, write(), read().
 */

#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

struct Item {
    int id;
    char name[50];
    int qty;
};

void addItem() {
    Item itm;
    cout << "ID: "; cin >> itm.id;
    cout << "Name: "; cin >> itm.name;
    cout << "Qty: "; cin >> itm.qty;

    ofstream out("inventory.bin", ios::binary | ios::app);
    out.write(reinterpret_cast<char*>(&itm), sizeof(Item));
    out.close();
    cout << "Item added to binary storage." << endl;
}

void showInventory() {
    Item itm;
    ifstream in("inventory.bin", ios::binary);
    
    cout << "\n--- Current Inventory ---" << endl;
    while (in.read(reinterpret_cast<char*>(&itm), sizeof(Item))) {
        cout << "ID: " << itm.id << " | Name: " << itm.name << " | Qty: " << itm.qty << endl;
    }
    in.close();
}

int main() {
    int choice;
    while (true) {
        cout << "\n1. Add Item\n2. Show Inventory\n3. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) addItem();
        else if (choice == 2) showInventory();
        else break;
    }
    return 0;
}
