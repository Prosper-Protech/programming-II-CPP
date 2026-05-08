# Module 06: File Handling

## Overview
Programs that lose their data when they close are of limited use. This module teaches you how to make your data persistent by reading from and writing to files on the disk. We will explore text files for readability and binary files for efficiency.

## Objectives
- Understand the `<fstream>` library and its classes (`ifstream`, `ofstream`, `fstream`).
- Learn to open, read, write, and close text files.
- Master file modes (Append, Truncate, Binary).
- Understand how to handle errors during file operations (e.g., file not found).
- Explore binary file handling for storing complex objects.
- Use file pointers (`seekg`, `seekp`) to navigate within a file.

## Files in this Module
- `notes.md`: Theory on streams and file modes.
- `practicals.md`: Hands-on exercises with data persistence.
- `quiz.md`: File handling syntax and logic test.
- `assignments.md`: Complex database-like file tasks.
- `programs/`:
  - `student_records.cpp`
  - `inventory_system.cpp`
  - `login_system.cpp`

## What You Will Learn
1. **The Stream Model**: How C++ treats files like keyboards and screens.
2. **Persistence**: Keeping your application data across restarts.
3. **Data Formatting**: Saving structured data (CSV, Tab-separated).
4. **Binary I/O**: Saving raw memory blocks for speed and security.
