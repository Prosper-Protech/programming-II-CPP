# Module 12 Assignment: Final Project Options

Choose ONE of the following. Each project must be a complete, runnable application.

---

## Project A: Advanced Banking System
**Goal**: Create a secure bank management app.
- **Features**:
    - Account creation (Savings, Current using Inheritance).
    - Interest calculation for Savings.
    - Transaction history (stored in a file).
    - PIN-based authentication.
    - Deposit/Withdrawal with Exception Handling for insufficient funds.
- **Data Store**: `accounts.bin` (Binary storage of objects).

## Project B: Hospital Management System
**Goal**: Manage patients, doctors, and appointments.
- **Features**:
    - Patient Registration (ID, history, current condition).
    - Doctor Assignment (based on specialization).
    - Appointment Scheduling using a `std::queue`.
    - Search patient by ID.
    - Bill generation.
- **Data Store**: `patients.csv` and `appointments.dat`.

## Project C: Inventory Management System
**Goal**: Track stock for a retail store.
- **Features**:
    - Add/Edit/Delete products.
    - Low-stock alerts (Auto-triggered).
    - Sales recording (Updates stock levels).
    - Search by Category using `std::map`.
    - Generate Daily Sales Report.
- **Data Store**: `inventory.txt`.

## Project D: Student Portal
**Goal**: A centralized system for university management.
- **Features**:
    - Course Enrollment.
    - Grade Management (Calculates GPA).
    - Teacher-Student interaction simulation.
    - Search student by name/ID using STL algorithms.
    - Export Report Card to a `.txt` file.
- **Data Store**: `university_records.dat`.

---

## General Requirements for All Projects
1. **Professional Menu**: A clear, navigable console interface.
2. **Robust Validation**: No crashes on invalid inputs.
3. **Data Persistence**: Files must load at startup and save on exit.
4. **OOP Principles**: Proper use of Classes, Inheritance, and Encapsulation.
5. **Code Quality**: Meaningful variable names and helpful comments.
