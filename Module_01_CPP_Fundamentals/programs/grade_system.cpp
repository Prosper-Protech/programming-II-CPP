/*
 * Program: Student Grade System
 * Description: Calculates average marks and assigns a grade.
 * Concepts: Arrays, loops, if-else if ladder.
 */

#include <iostream>
#include <string>

using namespace std;

int main() {
    string name;
    int numSubjects;
    double totalMarks = 0, average;

    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter number of subjects: ";
    cin >> numSubjects;

    double marks[numSubjects]; // Note: VLA (Variable Length Array) is supported by g++ but not standard C++
                               // In a professional setting, use std::vector or dynamic allocation.

    for (int i = 0; i < numSubjects; i++) {
        cout << "Enter marks for subject " << (i + 1) << ": ";
        cin >> marks[i];
        totalMarks += marks[i];
    }

    average = totalMarks / numSubjects;

    cout << "\n--- Student Report ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Total Marks: " << totalMarks << endl;
    cout << "Average: " << average << "%" << endl;

    cout << "Grade: ";
    if (average >= 90) cout << "A+";
    else if (average >= 80) cout << "A";
    else if (average >= 70) cout << "B";
    else if (average >= 60) cout << "C";
    else if (average >= 50) cout << "D";
    else cout << "F (Fail)";
    
    cout << endl;

    return 0;
}
