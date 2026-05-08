/*
 * Program: Student Records Manager
 * Description: Demonstrates basic file writing and reading.
 * Concepts: ofstream, ifstream, text-based storage.
 */

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void addStudent() {
    string name;
    int id;
    double gpa;

    cout << "Enter ID: "; cin >> id;
    cin.ignore();
    cout << "Enter Name: "; getline(cin, name);
    cout << "Enter GPA: "; cin >> gpa;

    ofstream outFile("students.txt", ios::app); // Open in append mode
    if (outFile.is_open()) {
        outFile << id << "," << name << "," << gpa << endl;
        outFile.close();
        cout << "Record saved!" << endl;
    } else {
        cout << "Error opening file!" << endl;
    }
}

void viewStudents() {
    ifstream inFile("students.txt");
    string line;

    cout << "\n--- Student List ---" << endl;
    if (inFile.is_open()) {
        while (getline(inFile, line)) {
            cout << line << endl;
        }
        inFile.close();
    } else {
        cout << "No records found." << endl;
    }
}

int main() {
    int choice;
    while (true) {
        cout << "\n1. Add Student\n2. View Students\n3. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) addStudent();
        else if (choice == 2) viewStudents();
        else break;
    }
    return 0;
}
