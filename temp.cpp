#include <iostream>
using namespace std;

// Template function for Selection Sort
template <typename T>
void selectionSort(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the elements
        T temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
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
    
    selectionSort(intArr, n1);
    cout << "Sorted Integer Array: ";
    printArray(intArr, n1);
    
    // Float array
    float floatArr[] = {64.5, 25.3, 12.1, 22.8, 11.9};
    int n2 = sizeof(floatArr) / sizeof(floatArr[0]);
    cout << "\nOriginal Float Array: ";
    printArray(floatArr, n2);
    
    selectionSort(floatArr, n2);
    cout << "Sorted Float Array: ";
    printArray(floatArr, n2);
    
    return 0;
}