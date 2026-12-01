// Program 16: Write a C++ program to demonstrate friend function operator overloading by creating a class Complex and using a friend function to overload the multiplication (*) operator.
#include <iostream>
using namespace std;

class Complex {
    int real, imag;
public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }
    // friend function can access private members
    friend Complex operator*(Complex a, Complex b);
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

Complex operator*(Complex a, Complex b) {
    Complex temp;
    temp.real = a.real * b.real - a.imag * b.imag;
    temp.imag = a.real * b.imag + a.imag * b.real;
    return temp;
}

int main() {
    Complex c1(2, 3), c2(4, 5), c3;
    c3 = c1 * c2;
    cout << "c1      = "; c1.display();
    cout << "c2      = "; c2.display();
    cout << "c1 * c2 = "; c3.display();
    return 0;
}
