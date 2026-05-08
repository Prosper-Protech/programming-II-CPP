# Module 06: Practical Exercises

## Exercise 1: Quick Logger
**Task**: Write a program that asks the user for a "Daily Note" and appends it to a file named `log.txt` along with the current date (hint: use `ios::app`).

## Exercise 2: Word Counter
**Task**: Create a program that reads a text file and counts:
1. Total number of characters.
2. Total number of words.
3. Total number of lines.

## Exercise 3: User Profiles (CSV)
**Task**: Write a program that saves user data (`Name`, `Age`, `City`) into a comma-separated values (`.csv`) file.
- Implement a function to read the CSV and display it as a formatted table.

## Exercise 4: Object Storage
**Task**: Create a class `Product`.
- Write an instance of `Product` to a binary file using `.write()`.
- Read it back into a new object and verify the data is correct.

## Coding Challenge: The File Copier
**Requirement**:
- Write a utility that copies one file to another.
- The user should provide source and destination filenames.
- Handle the error if the source file doesn't exist.

---

### Expected Output Example:
```
Enter source file: data.txt
Enter destination: backup.txt
Copying... [##########] 100%
Success: Backup created.
```
