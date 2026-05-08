/*
 * Program: School Management App
 * Description: Demonstrates hierarchy and protected members.
 * Concepts: Inheritance, data sharing.
 */

#include <iostream>
#include <string>

using namespace std;

class Person {
protected: // Accessible by derived classes
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}
    virtual void display() {
        cout << "Name: " << name << ", Age: " << age;
    }
};

class Student : public Person {
private:
    int studentID;
public:
    Student(string n, int a, int id) : Person(n, a), studentID(id) {}
    void display() override {
        Person::display();
        cout << ", Student ID: " << studentID << endl;
    }
};

class Teacher : public Person {
private:
    string subject;
public:
    Teacher(string n, int a, string sub) : Person(n, a), subject(sub) {}
    void display() override {
        Person::display();
        cout << ", Subject: " << subject << endl;
    }
};

int main() {
    Student s("John", 20, 1001);
    Teacher t("Dr. Smith", 45, "Computer Science");

    cout << "--- School Records ---" << endl;
    s.display();
    t.display();

    return 0;
}
