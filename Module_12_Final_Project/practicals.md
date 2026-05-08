# Module 12: Final Project Preparation

## Step 1: Project Selection
Choose one of the four projects listed in `assignments.md`. Read the requirements carefully.

## Step 2: Boilerplate Setup
Create your project directory structure. A clean structure helps in organization:
```
/MyProject
    /include  <- .h files
    /src      <- .cpp files
    /data     <- .txt or .dat files
    main.cpp
```

## Step 3: Core Logic Planning
**Task**: Draw a Class Diagram (UML) for your project.
- What are your classes?
- How do they relate (Inheritance, Composition)?
- What are the primary methods?

## Step 4: Interface Design
**Task**: Design your console menu.
- Make it look professional using ASCII borders or color codes (if supported).
- Ensure there is a clear "Exit" option that saves all data.

## Practical Task: The File Validator
**Requirement**:
- Write a small utility to check if your data files exist and have the correct permissions.
- This will be used in your final project's startup sequence.

---

### Suggested Startup Sequence:
1. Load configuration.
2. Verify Data Files.
3. Load data into STL containers.
4. Show Main Menu.
