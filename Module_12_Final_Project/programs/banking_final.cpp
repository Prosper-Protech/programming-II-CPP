/*
 * Final Project Reference: Banking System
 * This skeleton demonstrates the intended architecture.
 */

#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

class Account {
protected:
    int accNum;
    string name;
    double balance;
public:
    Account(int n, string nm, double b) : accNum(n), name(nm), balance(b) {}
    virtual void display() {
        cout << "Acc: " << accNum << " | Name: " << name << " | Bal: $" << balance << endl;
    }
    virtual void save(ofstream& out) {
        out << accNum << " " << name << " " << balance << endl;
    }
    virtual ~Account() {}
};

class BankManager {
private:
    vector<Account*> accounts;
public:
    void loadData() {
        // Implementation for reading file and populating vector
    }
    void saveData() {
        ofstream out("bank_data.txt");
        for (auto a : accounts) a->save(out);
        out.close();
    }
    void addAccount() {
        // Implementation for adding new account
    }
    void showMenu() {
        cout << "--- Professional Banking System ---" << endl;
        cout << "1. New Account\n2. Display All\n3. Save & Exit" << endl;
    }
};

int main() {
    BankManager b;
    // ... Main Loop ...
    return 0;
}
