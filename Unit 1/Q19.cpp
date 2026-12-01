/*19. Write a program to create a class Matrix that allocates memory dynamically in constructor. Use destructor to deallocate the memory.
Hint: Use new int*[rows] and delete[] in destructor.*/

#include <iostream>
using namespace std;
 
class Matrix {
private:
    int rows, cols;
    int** arr;   // pointer to pointer -> true 2D dynamic array
 
public:
    Matrix(int r, int c) {
        rows = r;
        cols = c;
 
        arr = new int*[rows];          // array of row pointers
        for (int i = 0; i < rows; i++)
            arr[i] = new int[cols];    // each row allocated dynamically
 
        cout << "Enter " << rows * cols << " elements (row-wise): ";
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                cin >> arr[i][j];
 
        cout << "Matrix memory allocated." << endl;
    }
 
    void display() {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++)
                cout << arr[i][j] << " ";
            cout << endl;
        }
    }
 
    ~Matrix() {
        for (int i = 0; i < rows; i++)
            delete[] arr[i];   // delete each row
        delete[] arr;          // delete the row-pointer array
        cout << "Matrix memory deallocated." << endl;
    }
};
 
int main() {
    int r, c;
    cout << "Enter number of rows: ";
    cin >> r;
    cout << "Enter number of columns: ";
    cin >> c;
 
    Matrix m(r, c);
    m.display();
    return 0;
}
