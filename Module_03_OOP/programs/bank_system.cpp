/*
 * Program: Simple Bank System
 * Description: Demonstrates Classes, Encapsulation, and Constructors.
 * Concepts: private data, public methods, object instances.
 */

#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountHolder;
    double balance;

public:
    // Constructor
    BankAccount(string name, double initialBalance) {
        accountHolder = name;
        if (initialBalance >= 0) {
            balance = initialBalance;
        } else {
            balance = 0;
            cout << "Warning: Initial balance cannot be negative. Set to 0." << endl;
        }
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Successfully deposited $" << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds! Current balance: $" << balance << endl;
        } else if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        } else {
            balance -= amount;
            cout << "Successfully withdrew $" << amount << endl;
        }
    }

    void displayBalance() {
        cout << "Account Holder: " << accountHolder << " | Balance: $" << balance << endl;
    }
};

int main() {
    cout << "--- Bank System Demo ---" << endl;
    
    BankAccount acc1("Alice Johnson", 500.0);
    BankAccount acc2("Bob Smith", 100.0);

    acc1.displayBalance();
    acc1.deposit(250);
    acc1.withdraw(100);
    acc1.displayBalance();

    cout << "\nSwitching to Bob's account..." << endl;
    acc2.displayBalance();
    acc2.withdraw(200); // Should fail

    return 0;
}
