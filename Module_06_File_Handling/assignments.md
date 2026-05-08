# Module 06 Assignment: Data Persistence

## Problem 1: Student Record Database
**Task**: Build a console application to manage student records.
- Requirements:
    - Save student details (`ID`, `Name`, `Grade`) to a file `students.dat`.
    - Provide a menu to: 1. Add Student, 2. Search by ID, 3. View All Students.
    - Data must persist after the program exits.

## Problem 2: Inventory Management (Binary)
**Task**: Manage a warehouse inventory using binary files.
- Class: `Item` (`id`, `name`, `quantity`, `price`).
- Features:
    - Add new items.
    - Update quantity of an existing item (requires using `seekp` to find and overwrite the specific record).
    - Generate a "Low Stock" report (items with quantity < 5).

## Problem 3: Encrypted Notepad
**Task**: Create a basic text editor that saves files with a simple Caesar Cipher encryption.
- When saving: Shift every character by +3.
- When opening: Shift every character by -3.
- This ensures the file is unreadable if opened in a standard text editor like Notepad.

## Submission Requirements
- Use clear error messages for file operations.
- Ensure the user can specify the filename.
- Provide a sample data file with your submission.
