// Program 6: Write a C++ program to handle array index out of range exception using try-catch block.
#include <iostream>
#include <stdexcept>
using namespace std;

int getElement(int arr[], int size, int index) {
    if (index < 0 || index >= size)
        throw out_of_range("Array index out of range");
    return arr[index];
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int indexes[] = {2, 7, -1};

    for (int i = 0; i < 3; i++) {
        try {
            int value = getElement(arr, 5, indexes[i]);     // may throw
            cout << "arr[" << indexes[i] << "] = " << value << endl;
        }
        catch (out_of_range &e) {
            cout << "Exception for index " << indexes[i] << ": " << e.what() << endl;
        }
    }
    return 0;
}
