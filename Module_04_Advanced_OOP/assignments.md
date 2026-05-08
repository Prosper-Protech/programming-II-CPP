# Module 04 Assignment: Advanced Architectures

## Problem 1: Vehicle Management System
**Task**: Design a system for a rental agency.
- Base Class: `Vehicle` (Attributes: `registration`, `brand`).
- Derived Classes: `Car` (seats), `Bike` (engine capacity), `Truck` (payload).
- Features:
    - Use inheritance to share common attributes.
    - Implement a virtual `calculateRental(int days)` method. Trucks should be more expensive per day.
    - Create a list of different vehicles and display their rental costs.

## Problem 2: School Portal
**Task**: Implement a School Management system.
- Base: `User` (name, email).
- Derived: `Student` (GPA, courses), `Teacher` (Subject, Salary).
- Shared Interface: `virtual void showDashboard() = 0`.
    - Students see their grades.
    - Teachers see their classes.
- Use pointers to demonstrate polymorphism.

## Problem 3: Appliance Hierarchy
**Task**: Create an abstract class `Appliance`.
- Pure virtual functions: `turnOn()`, `turnOff()`.
- Concrete subclasses: `Fan`, `Light`, `AC`.
- Bonus: Implement a `RemoteControl` class that takes an `Appliance*` in its constructor and can operate any appliance.

## Submission Requirements
- Use `virtual` destructors.
- Demonstrate the use of `protected` members.
- Ensure no memory leaks (manually `delete` what you `new`).
