# Module 06 Quiz: File Handling

## Part 1: Multiple Choice
1. Which class is used to create a file and write information to it?
   a) `ifstream`
   b) `ofstream`
   c) `iostream`
   d) `filewriter`

2. What does the `ios::app` flag do?
   a) Deletes the file content before writing.
   b) Opens the file for reading only.
   c) Appends new data to the end of the file.
   d) Allows access to the application memory.

3. Which function is used to check if a file opened successfully?
   a) `open()`
   b) `check()`
   c) `is_open()`
   d) `valid()`

4. To read an entire line including spaces from a file, use:
   a) `cin >> line;`
   b) `getline(file, line);`
   c) `file.read(line);`
   d) `line = file.all();`

## Part 2: Theory Questions
1. Difference between Text and Binary files.
2. What are `seekg` and `seekp`?
3. Why is it important to call `.close()`?

## Part 3: Practical Coding Question
Write a snippet to open a file "config.ini" for writing, write "Theme=Dark" to it, and close it.

---

## Answers

### Part 1
1. **b**
2. **c**
3. **c**
4. **b**

### Part 2
1. Text files store data as ASCII/UTF-8 characters (human-readable). Binary files store data as raw bits/bytes (machine-readable, more compact, faster).
2. `seekg` (Seek Get) moves the read pointer. `seekp` (Seek Put) moves the write pointer.
3. Closing a file flushes the buffer (ensuring data is actually written to disk) and releases the file handle back to the Operating System.

### Part 3
```cpp
ofstream out("config.ini");
if(out) {
    out << "Theme=Dark" << endl;
    out.close();
}
```
