/*
 * Program: Queue Manager (STL Queue)
 * Description: Simulates a customer service queue.
 * Concepts: queue, front, push, pop.
 */

#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main() {
    queue<string> customers;

    customers.push("Customer 1");
    customers.push("Customer 2");
    customers.push("Customer 3");

    cout << "Queue size: " << customers.size() << endl;

    while (!customers.empty()) {
        cout << "Serving: " << customers.front() << endl;
        customers.pop();
    }

    cout << "All customers served." << endl;

    return 0;
}
