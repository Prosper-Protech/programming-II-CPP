# Module 12 Quiz: Final Review

## Part 1: Comprehensive Multiple Choice
1. Which of the following is the best way to store a large collection of unique objects with fast searching?
   a) `std::vector`
   b) `std::stack`
   c) `std::map`
   d) `std::list`

2. Why should a Base class destructor be `virtual`?
   a) To make it faster.
   b) To allow it to be private.
   c) To ensure Derived class resources are cleaned up during polymorphic deletion.
   d) It's not necessary in C++20.

3. When a program crashes due to an out-of-bounds error, it likely threw:
   a) `std::bad_alloc`
   b) `std::out_of_range`
   c) `std::invalid_argument`
   d) `std::runtime_error`

4. Move semantics (R-value references) primarily help with:
   a) Performance by avoiding deep copies.
   b) Reading files faster.
   c) Sorting arrays.
   d) Encapsulation.

## Part 2: Final Theory
1. Summarize the difference between Procedural and Object-Oriented Programming.
2. Explain how STL Iterators decouple containers from algorithms.
3. What is the benefit of "Generic Programming" using Templates?

## Part 3: Architecture Question
Sketch the class hierarchy for a "Smart Home" system containing Lights, Thermostats, and Security Cameras.

---

## Answers

### Part 1
1. **c**
2. **c**
3. **b**
4. **a**

### Part 2
1. Procedural programming focuses on steps/logic (functions); OOP focuses on data/entities (objects) and their interactions.
2. Algorithms don't need to know how a container is implemented (linked list vs array); they only need an iterator that provides a standard way to move to the next element.
3. Templates allow you to write one algorithm/class that works for any data type, significantly reducing code duplication and maintenance.

### Part 3
- `Base Class`: `SmartDevice` (Abstract, `turnOn()`, `getStatus()`).
- `Derived`: `Light`, `Thermostat`, `Camera`.
- `Controller Class`: `HomeHub` (stores a `vector<SmartDevice*>`).
