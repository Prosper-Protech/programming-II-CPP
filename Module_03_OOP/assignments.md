# Module 03 Assignment: Building Professional Classes

## Problem 1: Bank Account Manager
**Task**: Design a `BankAccount` class.
- Attributes: `accountNumber` (string), `holderName` (string), `balance` (double).
- Features:
    - Parameterized constructor.
    - `deposit(amount)` and `withdraw(amount)` with validation.
    - `displayInfo()` method.
- Implementation: Create an array of 3 accounts and allow the user to interact with them.

## Problem 2: Smart Payroll
**Task**: Create an `Employee` class.
- Attributes: `name`, `id`, `hourlyRate`, `hoursWorked`.
- Methods:
    - `calculateSalary()`: If `hoursWorked > 40`, calculate overtime (1.5x rate).
    - `generatePaySlip()`: Print a formatted slip.
- Use Encapsulation for all attributes.

## Problem 3: Point 2D Class
**Task**: Create a `Point` class representing (x, y) coordinates.
- Attributes: `x`, `y`.
- Constructor: Initializes to (0,0) by default.
- Friend Function: `double distance(Point p1, Point p2)` to calculate the distance between two points using the formula $\sqrt{(x2-x1)^2 + (y2-y1)^2}$.

## Submission Requirements
- Use Header/Source separation if possible (optional for this module).
- All code must be commented.
- Handle edge cases (e.g., withdrawing more than balance).
