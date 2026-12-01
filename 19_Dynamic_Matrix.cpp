/*
 * Question: Write a program to create a class Matrix that allocates memory
 * dynamically in constructor. Use destructor to deallocate the memory. (Hint:
 * Use new int*[rows] and delete[] in destructor.)
 */
#include <iostream>
using namespace std;

class Matrix {
    int **a;
    int rows, cols;
public:
    Matrix(int r, int c) {
        rows = r;
        cols = c;
        a = new int*[rows];               // allocate array of row pointers
        for (int i = 0; i < rows; i++)
            a[i] = new int[cols];         // allocate each row
        cout << "Memory allocated for " << rows << "x" << cols << " matrix" << endl;
    }
    void accept() {
        for (int i = 0; i < rows; i++) {
            cout << "Enter " << cols << " elements of row " << i + 1 << ": ";
            for (int j = 0; j < cols; j++)
                cin >> a[i][j];
        }
    }
    void display() {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++)
                cout << a[i][j] << "\t";
            cout << endl;
        }
    }
    ~Matrix() {
        for (int i = 0; i < rows; i++)
            delete[] a[i];                // free each row
        delete[] a;                       // free row pointers
        cout << "Memory deallocated" << endl;
    }
};

int main() {
    int r, c;
    cout << "Enter number of rows: ";
    cin >> r;
    cout << "Enter number of columns: ";
    cin >> c;
    Matrix m(r, c);
    m.accept();
    cout << "Matrix entered:" << endl;
    m.display();
    return 0;
}
