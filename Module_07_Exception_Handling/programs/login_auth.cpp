/*
 * Program: Login Authentication
 * Description: Validates user input using multiple catch blocks.
 * Concepts: Multiple catch blocks, string exceptions.
 */

#include <iostream>
#include <string>

using namespace std;

void validateLogin(string u, string p) {
    if (u.length() < 3) throw string("Username too short!");
    if (p != "secret123") throw 401; // Unauthorized code
}

int main() {
    string user, pass;
    cout << "Username: "; cin >> user;
    cout << "Password: "; cin >> pass;

    try {
        validateLogin(user, pass);
        cout << "Login Successful. Welcome " << user << "!" << endl;
    } 
    catch (string errorMsg) {
        cout << "Validation Error: " << errorMsg << endl;
    } 
    catch (int errorCode) {
        cout << "Security Error: Error Code " << errorCode << " (Wrong Password)" << endl;
    }
    catch (...) {
        cout << "General failure." << endl;
    }

    return 0;
}
