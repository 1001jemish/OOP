// Program 14: Write a C++ program to demonstrate binary operator overloading by creating a class Complex and overloading the addition (+) operator to add two complex numbers.
#include <iostream>
using namespace std;

class Complex {
    int real, imag;
public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }
    Complex operator+(Complex c2) {
        Complex temp;
        temp.real = real + c2.real;
        temp.imag = imag + c2.imag;
        return temp;
    }
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3, 4), c2(2, 5), c3;
    c3 = c1 + c2;                 // calls c1.operator+(c2)
    cout << "c1      = "; c1.display();
    cout << "c2      = "; c2.display();
    cout << "c1 + c2 = "; c3.display();
    return 0;
}
