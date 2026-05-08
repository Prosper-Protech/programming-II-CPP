# Module 09 Assignment: STL in Action

## Problem 1: Contact Manager
**Task**: Build a Contact Management system using `std::map`.
- The key should be the contact name (string), and the value should be the phone number (string).
- Features: Add Contact, Delete Contact, Search Contact, List All Contacts.

## Problem 2: Task Priority Queue
**Task**: Build a Task Manager using `std::priority_queue`.
- Each task has a name and a priority (1-10, where 10 is highest).
- The system should always process the highest priority task first.

## Problem 3: Student Database (Advanced STL)
**Task**: Manage student records.
- Use `std::vector<Student>` where `Student` is a class.
- Features:
    - Sort students by Grade.
    - Use `std::remove_if` to remove students who have failed (Grade < 40).
    - Use `std::count_if` to count how many students scored an 'A' (Grade > 90).

## Submission Requirements
- Use STL containers exclusively (no raw arrays).
- Utilize at least 3 different STL algorithms.
- Use `auto` for iterator declarations.
