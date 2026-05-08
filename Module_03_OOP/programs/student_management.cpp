/*
 * Program: Student Management System
 * Description: Manages student details and grades using a Class.
 * Concepts: Array of objects, member functions.
 */

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Student {
private:
    int id;
    string name;
    double grade;

public:
    // Constructor
    Student(int sId, string sName, double sGrade) : id(sId), name(sName), grade(sGrade) {}

    void display() {
        cout << "ID: " << id << " | Name: " << name << " | Grade: " << grade << endl;
    }

    string getName() { return name; }
};

int main() {
    vector<Student> students;
    int choice, id;
    string name;
    double grade;

    while (true) {
        cout << "\n--- Student Management ---" << endl;
        cout << "1. Add Student\n2. View All\n3. Exit\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter ID: "; cin >> id;
            cin.ignore(); // Clear buffer
            cout << "Enter Name: "; getline(cin, name);
            cout << "Enter Grade: "; cin >> grade;
            
            students.push_back(Student(id, name, grade));
            cout << "Student added successfully." << endl;
        } 
        else if (choice == 2) {
            cout << "\nList of Students:" << endl;
            for (auto &s : students) {
                s.display();
            }
        } 
        else if (choice == 3) {
            break;
        }
    }

    return 0;
}
