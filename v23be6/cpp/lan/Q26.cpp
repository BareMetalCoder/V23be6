#include <iostream>
using namespace std;

// Template function to sort an array in ascending order
template <typename T>
void sortArray(T arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j + 1]
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Template function to display an array
template <typename T>
void displayArray(T arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Example with integer array
    int intArray[] = {5, 2, 9, 1, 5, 6};
    int intSize = sizeof(intArray) / sizeof(intArray[0]);
    cout << "Original integer array: ";
    displayArray(intArray, intSize);
    sortArray(intArray, intSize);
    cout << "Sorted integer array: ";
    displayArray(intArray, intSize);

    // Example with double array
    double doubleArray[] = {3.1, 2.2, 9.9, 1.5, 5.6, 6.8};
    int doubleSize = sizeof(doubleArray) / sizeof(doubleArray[0]);
    cout << "\nOriginal double array: ";
    displayArray(doubleArray, doubleSize);
    sortArray(doubleArray, doubleSize);
    cout << "Sorted double array: ";
    displayArray(doubleArray, doubleSize);

    // Example with char array
    char charArray[] = {'g', 'e', 'b', 'a', 'd', 'f'};
    int charSize = sizeof(charArray) / sizeof(charArray[0]);
    cout << "\nOriginal char array: ";
    displayArray(charArray, charSize);
    sortArray(charArray, charSize);
    cout << "Sorted char array: ";
    displayArray(charArray, charSize);

    return 0;
}

