/*
 * Program: Introduction to OOP Pillars
 * Description: A single program demonstrating the 4 core pillars of OOP.
 * Concepts: Encapsulation, Abstraction, Inheritance, Polymorphism.
 */

#include <iostream>
#include <string>

using namespace std;

// 1. ABSTRACTION: Interface for all electronic devices
class ElectronicDevice {
public:
    virtual void turnOn() = 0;  // Pure Virtual Function (Abstract)
    virtual void turnOff() = 0;
};

// 2. INHERITANCE: Smartphone inherits from ElectronicDevice
class Smartphone : public ElectronicDevice {
private:
    // 3. ENCAPSULATION: private data with public interface
    string model;
    int batteryLevel;

public:
    Smartphone(string m) : model(m), batteryLevel(100) {}

    void turnOn() override {
        cout << model << " is booting up... Battery: " << batteryLevel << "%" << endl;
    }

    void turnOff() override {
        cout << model << " is shutting down." << endl;
    }

    // Encapsulated method to access private data
    void usePhone(int drain) {
        if (batteryLevel - drain >= 0) {
            batteryLevel -= drain;
            cout << "Used " << model << ". Battery left: " << batteryLevel << "%" << endl;
        } else {
            cout << "Battery too low!" << endl;
        }
    }
};

// Another class for Inheritance and Polymorphism
class Laptop : public ElectronicDevice {
public:
    void turnOn() override {
        cout << "Laptop lid opened. Resuming session..." << endl;
    }
    void turnOff() override {
        cout << "Laptop entering sleep mode." << endl;
    }
};

int main() {
    cout << "--- 4 Pillars of OOP Demo ---" << endl;

    // 4. POLYMORPHISM: Using parent pointer for child objects
    ElectronicDevice* myDevice;

    // Point to Smartphone
    myDevice = new Smartphone("Galaxy S21");
    myDevice->turnOn();
    
    // Demonstrate Encapsulation (casting back to Smartphone to access specific methods)
    static_cast<Smartphone*>(myDevice)->usePhone(20);
    
    myDevice->turnOff();
    delete myDevice;

    cout << "\nSwitching devices...\n" << endl;

    // Point to Laptop
    myDevice = new Laptop();
    myDevice->turnOn();
    myDevice->turnOff();
    delete myDevice;

    return 0;
}
