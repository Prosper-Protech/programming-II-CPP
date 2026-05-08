/*
 * Program: Simple Login System
 * Description: Stores usernames and passwords in a file.
 * Concepts: File search, data validation.
 */

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void registerUser() {
    string user, pass;
    cout << "New Username: "; cin >> user;
    cout << "New Password: "; cin >> pass;

    ofstream file("users.txt", ios::app);
    file << user << " " << pass << endl;
    file.close();
    cout << "Registration successful!" << endl;
}

bool login() {
    string user, pass, u, p;
    cout << "Username: "; cin >> user;
    cout << "Password: "; cin >> pass;

    ifstream file("users.txt");
    while (file >> u >> p) {
        if (u == user && p == pass) return true;
    }
    return false;
}

int main() {
    int choice;
    cout << "1. Register\n2. Login\nChoice: ";
    cin >> choice;

    if (choice == 1) registerUser();
    else {
        if (login()) cout << "Access Granted!" << endl;
        else cout << "Invalid Credentials!" << endl;
    }
    return 0;
}
