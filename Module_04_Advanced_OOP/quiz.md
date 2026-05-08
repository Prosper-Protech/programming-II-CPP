# Module 04 Quiz: Advanced OOP

## Part 1: Multiple Choice
1. Which keyword is used to inherit a class?
   a) `extends`
   b) `implements`
   c) `:`
   d) `using`

2. What is a "Pure Virtual Function"?
   a) A function with no body, assigned to 0.
   b) A function that can only be called once.
   c) A function defined in a `struct`.
   d) A private function.

3. Which access specifier allows a member to be accessed by derived classes but not from outside?
   a) `private`
   b) `protected`
   c) `public`
   d) `hidden`

4. To achieve runtime polymorphism, you must use:
   a) Reference variables only.
   b) Static functions.
   c) Pointers or references to a Base class with Virtual functions.
   d) Multiple inheritance.

## Part 2: Theory Questions
1. Explain the "Diamond Problem" in Multiple Inheritance.
2. What is the purpose of the `override` keyword?
3. Difference between Early Binding and Late Binding.

## Part 3: Practical Coding Question
Create a Base class `Electronic` and a Derived class `Phone`. Override a `powerOn()` method. Use a Base class pointer to call the Derived class's `powerOn()`.

---

## Answers

### Part 1
1. **c**
2. **a**
3. **b**
4. **c**

### Part 2
1. The Diamond Problem occurs when a class inherits from two classes that both inherit from a common base class. This creates ambiguity about which copy of the grandparent's members to use.
2. `override` explicitly tells the compiler that a function is intended to override a base class virtual function. It helps catch errors (like typos in function names or parameter mismatches).
3. Early Binding (Static) happens at compile time (e.g., overloaded functions). Late Binding (Dynamic) happens at runtime using virtual tables (vtable).

### Part 3
```cpp
class Electronic {
public:
    virtual void powerOn() { cout << "Generic Power On"; }
};
class Phone : public Electronic {
public:
    void powerOn() override { cout << "Phone screen lighting up..."; }
};

// In main
Electronic* e = new Phone();
e->powerOn(); // Calls Phone's version
```
