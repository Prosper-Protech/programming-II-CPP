/*
 * Program: Generic Sorting
 * Description: Uses Selection Sort on any comparable type.
 * Concepts: Template functions, array parameters.
 */

#include <iostream>
#include <string>

using namespace std;

template <typename T>
void selectionSort(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx])
                min_idx = j;
        }
        // Swap
        T temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }
}

template <typename T>
void printArr(T arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int iArr[] = {64, 25, 12, 22, 11};
    char cArr[] = {'d', 'a', 'c', 'b', 'e'};

    cout << "Original Ints: "; printArr(iArr, 5);
    selectionSort(iArr, 5);
    cout << "Sorted Ints:   "; printArr(iArr, 5);

    cout << "\nOriginal Chars: "; printArr(cArr, 5);
    selectionSort(cArr, 5);
    cout << "Sorted Chars:   "; printArr(cArr, 5);

    return 0;
}
