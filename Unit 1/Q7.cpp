/*7. Write a C++ program to create a class Matrix with 2D array as a private data member. Overload the + operator to add two matrices and return the result.
Hint: Assume matrices of same order.*/

#include <iostream>
using namespace std;
 
class Matrix {
private:
    int data[2][2];
 
public:
    Matrix() {
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                data[i][j] = 0;
    }
 
    void inputValues() {
        cout << "Enter 4 elements (row-wise): ";
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                cin >> data[i][j];
    }
 
    Matrix operator+(const Matrix& m) {
        Matrix result;
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                result.data[i][j] = data[i][j] + m.data[i][j];
        return result;
    }
 
    void display() {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++)
                cout << data[i][j] << " ";
            cout << endl;
        }
    }
};
 
int main() {
    Matrix m1, m2;
 
    cout << "Matrix 1:" << endl;
    m1.inputValues();
 
    cout << "Matrix 2:" << endl;
    m2.inputValues();
 
    Matrix m3 = m1 + m2;
    cout << "Sum of matrices:" << endl;
    m3.display();
    return 0;
}
