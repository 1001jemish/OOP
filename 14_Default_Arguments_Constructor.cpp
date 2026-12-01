/*
 * Question: Write a program to create a class Complex with real and imag as
 * data members. Use a constructor with default arguments to initialize them.
 * Display the complex number. (Hint: Provide default values in the parameter
 * list.)
 */
#include <iostream>
using namespace std;

class Complex {
    float real, imag;
public:
    Complex(float r = 0, float i = 0) {   // constructor with default arguments
        real = r;
        imag = i;
    }
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    float r, i;
    cout << "Enter real part: ";
    cin >> r;
    cout << "Enter imaginary part: ";
    cin >> i;

    Complex c1;               // both default
    Complex c2(r);            // imag takes default value
    Complex c3(r, i);         // no default used
    cout << endl;
    cout << "c1 (no arguments)   = "; c1.display();
    cout << "c2 (real only)      = "; c2.display();
    cout << "c3 (real and imag)  = "; c3.display();
    return 0;
}
