/*
 * Final Project Reference: Student Portal
 * Skeleton for managing academic records.
 */

#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Student {
public:
    string name;
    vector<int> grades;

    double getGPA() {
        if (grades.empty()) return 0;
        double sum = 0;
        for (int g : grades) sum += g;
        return sum / grades.size();
    }
};

int main() {
    Student s1;
    s1.name = "Alice";
    s1.grades = {85, 90, 78};
    cout << "Student: " << s1.name << " | GPA: " << s1.getGPA() << endl;
    return 0;
}
