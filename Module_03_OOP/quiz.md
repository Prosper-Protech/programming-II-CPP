# Module 03 Quiz: Object-Oriented Programming

## Part 1: Multiple Choice
1. What is an instance of a class called?
   a) Function
   b) Object
   c) Variable
   d) Member

2. Which access specifier makes members accessible only within the class?
   a) `public`
   b) `protected`
   c) `private`
   d) `internal`

3. When is a destructor called?
   a) When the program starts.
   b) When the object is created.
   c) When the object goes out of scope or is deleted.
   d) When a member function is called.

4. Static member variables must be:
   a) Initialized inside the constructor.
   b) Declared `private`.
   c) Initialized outside the class definition.
   d) Final.

## Part 2: Theory Questions
1. Difference between a Class and a Struct in C++.
2. What is the `this` pointer?
3. Why do we need Destructors? Give an example involving memory.

## Part 3: Practical Coding Question
Define a class `Circle` with a private `radius`. Implement a constructor and a friend function `double getCircumference(Circle c)`.

---

## Answers

### Part 1
1. **b**
2. **c**
3. **c**
4. **c**

### Part 2
1. In a `struct`, members are `public` by default. In a `class`, members are `private` by default.
2. `this` is a pointer that points to the current object instance.
3. Destructors are essential for cleaning up resources (like closing files or deallocating dynamic memory) to prevent memory leaks.

### Part 3
```cpp
class Circle {
    double radius;
public:
    Circle(double r) : radius(r) {}
    friend double getCircumference(Circle c);
};

double getCircumference(Circle c) {
    return 2 * 3.14159 * c.radius;
}
```
