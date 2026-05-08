/*
 * Program: Student Database (STL Vector)
 * Description: Manages student records using std::vector and algorithms.
 * Concepts: vector, sort, range-based for.
 */

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Student {
    string name;
    double grade;

    // Overload < for sorting
    bool operator<(const Student& other) const {
        return grade > other.grade; // Sort descending
    }
};

int main() {
    vector<Student> db;
    db.push_back({"Alice", 88.5});
    db.push_back({"Bob", 92.0});
    db.push_back({"Charlie", 75.0});

    cout << "--- Unsorted Database ---" << endl;
    for (const auto& s : db) cout << s.name << ": " << s.grade << endl;

    // Use STL algorithm
    sort(db.begin(), db.end());

    cout << "\n--- Sorted by Grade (Highest First) ---" << endl;
    for (const auto& s : db) cout << s.name << ": " << s.grade << endl;

    return 0;
}
