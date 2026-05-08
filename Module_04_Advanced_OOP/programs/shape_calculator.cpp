/*
 * Program: Shape Area Calculator
 * Description: Demonstrates Abstract Classes and Pure Virtual Functions.
 * Concepts: Interfaces, abstract types.
 */

#include <iostream>
#include <cmath>

using namespace std;

// Abstract Base Class
class Shape {
public:
    // Pure Virtual Function
    virtual double area() const = 0;
    virtual void printName() const = 0;

    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() const override { return M_PI * radius * radius; }
    void printName() const override { cout << "Circle"; }
};

class Rectangle : public Shape {
private:
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double area() const override { return width * height; }
    void printName() const override { cout << "Rectangle"; }
};

int main() {
    Shape* s1 = new Circle(5.0);
    Shape* s2 = new Rectangle(4.0, 6.0);

    Shape* shapes[] = { s1, s2 };

    for (int i = 0; i < 2; i++) {
        shapes[i]->printName();
        cout << " Area: " << shapes[i]->area() << endl;
    }

    delete s1;
    delete s2;

    return 0;
}
