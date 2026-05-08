/*
 * Program: ATM Validation
 * Description: Demonstrates Custom Exceptions in a banking context.
 * Concepts: throw, custom exception classes, exception safety.
 */

#include <iostream>
#include <exception>

using namespace std;

// Custom Exception Class
class InsufficientFundsException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: Insufficient balance for this transaction!";
    }
};

class BankAccount {
private:
    double balance;
public:
    BankAccount(double b) : balance(b) {}

    void withdraw(double amount) {
        if (amount > balance) {
            throw InsufficientFundsException();
        }
        balance -= amount;
        cout << "Withdrawal successful. New balance: $" << balance << endl;
    }
};

int main() {
    BankAccount myAcc(1000.0);
    double amt;

    cout << "Current Balance: $1000.00" << endl;
    cout << "Enter amount to withdraw: ";
    cin >> amt;

    try {
        myAcc.withdraw(amt);
    } catch (const InsufficientFundsException& e) {
        cerr << e.what() << endl;
    } catch (...) {
        cerr << "An unknown error occurred." << endl;
    }

    return 0;
}
