/*
 * Program: Vehicle Management System
 * Description: Demonstrates Inheritance and Polymorphism.
 * Concepts: Base/Derived classes, virtual functions.
 */

#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Base Class
class Vehicle {
protected:
    string brand;
    string model;

public:
    Vehicle(string b, string m) : brand(b), model(m) {}

    // Virtual function for polymorphism
    virtual void startEngine() {
        cout << "Vehicle engine starting..." << endl;
    }

    virtual void displayInfo() {
        cout << "Brand: " << brand << " | Model: " << model << endl;
    }

    // Virtual destructor is crucial!
    virtual ~Vehicle() {}
};

// Derived Class 1
class Car : public Vehicle {
public:
    Car(string b, string m) : Vehicle(b, m) {}

    void startEngine() override {
        cout << "Car engine purrs smoothly." << endl;
    }
};

// Derived Class 2
class Motorcycle : public Vehicle {
public:
    Motorcycle(string b, string m) : Vehicle(b, m) {}

    void startEngine() override {
        cout << "Motorcycle engine roars!" << endl;
    }
};

int main() {
    // Array of base class pointers
    vector<Vehicle*> fleet;

    fleet.push_back(new Car("Toyota", "Camry"));
    fleet.push_back(new Motorcycle("Harley", "Street 750"));
    fleet.push_back(new Car("Tesla", "Model S"));

    cout << "--- Fleet Starting Sequence ---" << endl;
    for (auto v : fleet) {
        v->displayInfo();
        v->startEngine(); // Polymorphic call
        cout << "---------------------------" << endl;
    }

    // Cleanup memory
    for (auto v : fleet) {
        delete v;
    }

    return 0;
}
