#include <iostream>
using namespace std;

// Template function for Insertion Sort
template <typename T>
void insertionSort(T arr[], int n) {
    for (int i = 1; i < n; i++) {
        T key = arr[i];
        int j = i - 1;
        
        // Move elements of arr[0..i-1] that are greater than key to one position ahead
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Template function to print the array
template <typename T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Integer array
    int intArr[] = {64, 25, 12, 22, 11};
    int n1 = sizeof(intArr) / sizeof(intArr[0]);
    cout << "Original Integer Array: ";
    printArray(intArr, n1);
    
    insertionSort(intArr, n1);
    cout << "Sorted Integer Array: ";
    printArray(intArr, n1);
    
    // Float array
    float floatArr[] = {64.5, 25.3, 12.1, 22.8, 11.9};
    int n2 = sizeof(floatArr) / sizeof(floatArr[0]);
    cout << "\nOriginal Float Array: ";
    printArray(floatArr, n2);
    
    insertionSort(floatArr, n2);
    cout << "Sorted Float Array: ";
    printArray(floatArr, n2);
    
    return 0;
}