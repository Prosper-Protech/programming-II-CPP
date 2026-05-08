# Module 03: Introduction to Object-Oriented Programming (OOP)

## 1. The Paradigm Shift: Procedural vs. OOP
Before OOP, most programming was **Procedural**. In Procedural programming, the focus is on **Functions** (actions) that operate on data. In **OOP**, the focus is on **Objects** (entities) that combine both data and actions.

| Feature | Procedural Programming | Object-Oriented Programming |
| :--- | :--- | :--- |
| **Focus** | On "What to do" (algorithms) | On "What it is" (objects) |
| **Approach** | Top-down | Bottom-up |
| **Data Security** | Less secure (global data) | Highly secure (encapsulation) |
| **Reusability** | Low (code duplication) | High (inheritance/classes) |

## 2. Core Concepts: Classes and Objects
- **Class**: A user-defined data type that acts as a blueprint. It defines attributes (data) and behaviors (functions).
- **Object**: A physical entity and an instance of a class. It occupies memory.

```cpp
class Car {
public:
    string color; // Attribute
    void drive() { cout << "Driving..."; } // Behavior
};
```

## 3. The 4 Pillars of OOP
Mastering OOP requires understanding these four fundamental principles:

### A. Encapsulation (Data Hiding)
Encapsulation is the bundling of data and the methods that operate on that data into a single unit (the class). It uses access specifiers (`private`, `public`, `protected`) to restrict direct access to data.
- **Example**: A bank account where you can't change the `balance` directly, but must use `deposit()` or `withdraw()` methods.

### B. Abstraction (Complexity Hiding)
Abstraction is the process of hiding internal implementation details and showing only the essential features of an object.
- **Example**: When you drive a car, you know how to use the steering wheel and pedals (Interface), but you don't need to know how the internal combustion engine works (Implementation).

### C. Inheritance (Code Reusability)
Inheritance allows one class (child) to acquire the properties and methods of another class (parent). It promotes the "is-a" relationship.
- **Example**: A `Smartphone` **is a** `CommunicationDevice`.

### D. Polymorphism (Many Forms)
Polymorphism allows objects of different classes to be treated as objects of a common superclass. The most common use is when a parent class reference is used to refer to a child class object.
- **Example**: A `Shape` class with a `draw()` method. Both `Circle` and `Square` classes override `draw()`, but you can call `draw()` on any shape object.

## 4. Constructors and Destructors
- **Constructor**: A special function called automatically when an object is born. Used to initialize values.
- **Destructor**: Called when an object dies. Used for cleanup (freeing memory).

## 5. Member Access Specifiers
- `public`: Accessible from anywhere.
- `private`: Accessible only within the same class (Default).
- `protected`: Accessible within the class and its children.

## 6. Friend Functions and Classes
Sometimes a class needs to give "special access" to an external function or another class. Using the `friend` keyword allows that function to see `private` members.

## 7. Static Members
`static` members belong to the **class itself**, not to any specific object. They are shared across all instances.

> [!TIP]
> **Why use OOP?** It makes large-scale software easier to maintain, debug, and scale by breaking it down into manageable, real-world-like components.
