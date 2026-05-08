# Module 04: Advanced OOP - Detailed Notes

## 1. Inheritance
Inheritance allows a class (Derived) to inherit properties and behavior from another class (Base).

```cpp
class Animal {
public:
    void eat() { cout << "Eating..." << endl; }
};

class Dog : public Animal { // Inheritance
public:
    void bark() { cout << "Woof!" << endl; }
};
```

### Access Specifier: `protected`
- `private`: Only accessible within the class.
- `protected`: Accessible within the class and its derived classes.
- `public`: Accessible from anywhere.

## 2. Polymorphism
Polymorphism ("many forms") allows one interface to be used for a general class of actions.

### Compile-time Polymorphism
- Function Overloading.
- Operator Overloading.

### Runtime Polymorphism (Function Overriding)
Achieved using **Virtual Functions**. The function call is resolved at runtime based on the actual object type.

```cpp
class Base {
public:
    virtual void show() { cout << "Base show" << endl; }
};

class Derived : public Base {
public:
    void show() override { cout << "Derived show" << endl; }
};
```

## 3. Abstract Classes and Pure Virtual Functions
An **Abstract Class** is a class that contains at least one **Pure Virtual Function**. You cannot create objects of an abstract class.

```cpp
class Shape {
public:
    virtual void draw() = 0; // Pure virtual function
};
```

## 4. Multiple Inheritance
A class can inherit from more than one base class.

```cpp
class A {};
class B {};
class C : public A, public B {};
```
*Be careful of the **Diamond Problem** where a class inherits from two classes that both inherit from the same grandparent. Use `virtual inheritance` to solve this.*

## 5. Destructors in Inheritance
Always make the Base class destructor `virtual` if you plan to use polymorphism. This ensures the Derived class destructor is called when deleting a Base pointer pointing to a Derived object.

```cpp
virtual ~Base() {}
```

> [!IMPORTANT]
> Without `virtual` destructors, deleting a derived object through a base pointer results in **Undefined Behavior** (usually memory leaks).
