/*
 * Program: Payroll System
 * Description: Calculates salary including overtime.
 * Concepts: Encapsulation, static members (demo of shared tax rate).
 */

#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    string name;
    double hourlyRate;
    double hoursWorked;
    static double taxRate; // Shared by all employees

public:
    Employee(string n, double rate, double hours) : name(n), hourlyRate(rate), hoursWorked(hours) {}

    double calculateGross() {
        if (hoursWorked > 40) {
            double normal = 40 * hourlyRate;
            double overtime = (hoursWorked - 40) * (hourlyRate * 1.5);
            return normal + overtime;
        }
        return hoursWorked * hourlyRate;
    }

    double calculateNet() {
        double gross = calculateGross();
        return gross - (gross * taxRate);
    }

    void printSlip() {
        cout << "\n--- Payslip for " << name << " ---" << endl;
        cout << "Hours Worked: " << hoursWorked << endl;
        cout << "Gross Pay: $" << calculateGross() << endl;
        cout << "Tax Applied: " << (taxRate * 100) << "%" << endl;
        cout << "Net Pay: $" << calculateNet() << endl;
    }
};

// Static member initialization
double Employee::taxRate = 0.15; // 15% tax

int main() {
    Employee emp1("John Doe", 20.0, 45.0); // 5 hours overtime
    Employee emp2("Jane Smith", 25.0, 38.0);

    emp1.printSlip();
    emp2.printSlip();

    return 0;
}
