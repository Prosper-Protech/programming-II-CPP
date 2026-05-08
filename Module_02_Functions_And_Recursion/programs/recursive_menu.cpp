/*
 * Program: Recursive Menu System
 * Description: Demonstrates how functions can call themselves to create menus.
 * Concepts: Functional decomposition, menu-driven logic.
 */

#include <iostream>

using namespace std;

void showMenu(); // Forward declaration

void processChoice(int choice) {
    switch (choice) {
        case 1:
            cout << "\n>> Processing Task A...\n" << endl;
            showMenu(); // Recursive call to return to menu
            break;
        case 2:
            cout << "\n>> Processing Task B...\n" << endl;
            showMenu(); // Recursive call to return to menu
            break;
        case 3:
            cout << "Exiting program. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Try again." << endl;
            showMenu();
    }
}

void showMenu() {
    int choice;
    cout << "--- Main Menu ---" << endl;
    cout << "1. Perform Task A" << endl;
    cout << "2. Perform Task B" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    processChoice(choice);
}

int main() {
    showMenu();
    return 0;
}
