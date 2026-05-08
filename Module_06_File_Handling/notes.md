# Module 06: File Handling - Detailed Notes

## 1. File Streams
C++ uses the `<fstream>` library to handle files.
- `ofstream`: Output file stream (Write).
- `ifstream`: Input file stream (Read).
- `fstream`: General purpose file stream (Read and Write).

## 2. Basic File Operations
### Writing to a File
```cpp
#include <fstream>
using namespace std;

ofstream outFile("example.txt");
if (outFile.is_open()) {
    outFile << "Hello File!" << endl;
    outFile.close();
}
```

### Reading from a File
```cpp
ifstream inFile("example.txt");
string line;
if (inFile.is_open()) {
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();
}
```

## 3. File Opening Modes
You can specify how a file is opened using flags from `ios`:
- `ios::out`: Open for writing (default for `ofstream`).
- `ios::in`: Open for reading (default for `ifstream`).
- `ios::app`: Append to the end of the file.
- `ios::ate`: Open and move to the end.
- `ios::trunc`: Discard existing content (default for `ofstream`).
- `ios::binary`: Open in binary mode.

```cpp
fstream file("data.bin", ios::out | ios::binary);
```

## 4. Binary Files
Binary files store data exactly as it appears in memory. Use `.write()` and `.read()`.

```cpp
int val = 123;
file.write(reinterpret_cast<char*>(&val), sizeof(val));
```

## 5. File Positioning
You can jump to specific locations in a file using:
- `seekg()`: Seek Get (for reading).
- `seekp()`: Seek Put (for writing).
- `tellg()` / `tellp()`: Returns current position.

```cpp
file.seekg(10, ios::beg); // Move 10 bytes from beginning
```

> [!IMPORTANT]
> Always check `is_open()` before performing operations. Files might fail to open due to missing permissions or incorrect paths.
