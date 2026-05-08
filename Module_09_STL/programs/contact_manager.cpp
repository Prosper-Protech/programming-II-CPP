/*
 * Program: Contact Manager (STL Map)
 * Description: A dictionary-like phonebook.
 * Concepts: map, key-value search.
 */

#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<string, string> phonebook;

    phonebook["Emergency"] = "911";
    phonebook["Pizza"] = "555-1234";
    phonebook["Office"] = "555-8888";

    string name;
    cout << "Enter name to search: ";
    cin >> name;

    if (phonebook.find(name) != phonebook.end()) {
        cout << name << "'s number is " << phonebook[name] << endl;
    } else {
        cout << "Contact not found." << endl;
    }

    cout << "\nFull List:" << endl;
    for (auto const& [key, val] : phonebook) {
        cout << key << ": " << val << endl;
    }

    return 0;
}
