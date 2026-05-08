# Module 04: Practical Exercises

## Exercise 1: Multi-Level Inheritance
**Task**: Create a hierarchy: `Person` -> `Employee` -> `Manager`.
- `Person`: `name`, `age`.
- `Employee`: `employeeId`, `salary`.
- `Manager`: `department`.
- Implement a `display()` method in each class that calls the base class `display()`.

## Exercise 2: Shape Polymorphism
**Task**: Create an abstract base class `Shape`.
- Method: `virtual double area() = 0`.
- Create derived classes `Circle` and `Rectangle`.
- In `main()`, create an array of `Shape*` pointers and calculate the total area of different shapes.

## Exercise 3: Multiple Inheritance - Smart Home
**Task**: Create classes `Camera` and `Speaker`.
- Create a class `SmartDevice` that inherits from both.
- Demonstrate calling methods from both parents using a `SmartDevice` object.

## Exercise 4: Virtual Destructor Demo
**Task**: Create a Base and Derived class with messages in their destructors.
- Show what happens when deleting a `Base*` pointer pointing to a `Derived` object with and without the `virtual` keyword in the Base destructor.

## Coding Challenge: Game Character System
**Requirement**:
- Base Class: `Character` (Abstract) with `attack()` and `defend()`.
- Derived Classes: `Warrior`, `Mage`, `Archer`.
- Use a `vector<Character*>` to simulate a battle where each character attacks.

---

### Expected Output Example:
```
Warrior swings sword!
Mage casts fireball!
Archer shoots arrow!
```
