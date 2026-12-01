// Program 28: Write a C++ program to demonstrate pointers to objects by creating a class Complex containing the real and imaginary parts of a complex number. Use an object pointer to access member functions and display the complex number. (Hint: Create the object dynamically using the new operator.)
#include <iostream>
using namespace std;

class Complex {
    int real, imag;
public:
    void setData(int r, int i) {
        real = r;
        imag = i;
    }
    void display() {
        cout << "Complex number = " << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex *ptr = new Complex;       // dynamic object
    ptr->setData(7, 9);
    ptr->display();
    delete ptr;
    return 0;
}
