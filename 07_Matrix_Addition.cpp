/*
 * Question: Write a C++ program to create a class Matrix with 2D array as a
 * private data member. Overload the + operator to add two matrices and return
 * the result. (Hint: Assume matrices of same order.)
 */
#include <iostream>
using namespace std;

class Matrix {
    int a[3][3];
public:
    void accept() {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                cin >> a[i][j];
    }
    Matrix operator+(Matrix m) {
        Matrix result;
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                result.a[i][j] = a[i][j] + m.a[i][j];
        return result;
    }
    void display() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++)
                cout << a[i][j] << "\t";
            cout << endl;
        }
    }
};

int main() {
    Matrix m1, m2, m3;
    cout << "Enter 9 elements of Matrix 1 (3x3): ";
    m1.accept();
    cout << "Enter 9 elements of Matrix 2 (3x3): ";
    m2.accept();
    m3 = m1 + m2;
    cout << endl;
    cout << "Matrix 1:" << endl;  m1.display();
    cout << "Matrix 2:" << endl;  m2.display();
    cout << "Sum (m1 + m2):" << endl;  m3.display();
    return 0;
}
