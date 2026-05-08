# Module 03: Practical Exercises

## Exercise 1: The Laptop Class
**Task**: Create a `Laptop` class.
- Attributes: `brand`, `cpu`, `ram`.
- Method: `displaySpecs()` to print all details.
- Instantiate two laptop objects in `main()` with different data.

## Exercise 2: Constructor Overloading
**Task**: Create a `Rectangle` class.
- Provide a default constructor (sets dimensions to 0).
- Provide a parameterized constructor (takes `length` and `width`).
- Add a method `calculateArea()`.

## Exercise 3: Secure Employee
**Task**: Design an `Employee` class using Encapsulation.
- `private` attributes: `id`, `salary`.
- `public` methods: `setSalary(double s)` (check if `s > 0`), `getSalary()`.

## Exercise 5: The 4 Pillars in One Class
**Task**: Design a class `SmartTV`.
- **Encapsulation**: Make `volume` private; provide `volumeUp()` and `volumeDown()`.
- **Abstraction**: Provide a `watchMovie()` method that internally calls `turnOn()`, `setMode("Cinema")`, and `dimLights()`.
- **Inheritance**: Create a `4KSmartTV` that inherits from `SmartTV`.
- **Polymorphism**: Override the `displayInfo()` method.

## Coding Challenge: Mini Library System
**Requirement**:
- Create a `Book` class with `title`, `author`, and `isAvailable`.
- Create a `Library` class that holds an array of `Book` objects.
- Add a method to "borrow" a book (changes `isAvailable` to false).

---

### Expected Output Example:
```
--- Library System ---
1. Borrow 'C++ Programming'
2. Return 'C++ Programming'
Status: Book borrowed successfully.
```
