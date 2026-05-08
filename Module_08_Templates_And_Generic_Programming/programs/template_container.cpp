/*
 * Program: Template Container
 * Description: A simple generic 'Box' to store any type.
 * Concepts: Class templates.
 */

#include <iostream>
#include <string>

using namespace std;

template <class T>
class DataBox {
private:
    T data;
public:
    DataBox(T val) : data(val) {}
    
    void update(T val) { data = val; }
    
    void display() {
        cout << "Box Content: " << data << endl;
    }
};

int main() {
    DataBox<int> intBox(100);
    intBox.display();

    DataBox<string> strBox("Secret Message");
    strBox.display();

    DataBox<double> piBox(3.14159);
    piBox.display();

    return 0;
}
