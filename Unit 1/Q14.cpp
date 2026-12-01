/*14. Write a program to create a class Complex with real and imag as data members. Use a constructor with default arguments to initialize them. Display the complex number.
Hint: Provide default values in the parameter list.*/

#include <iostream>
using namespace std;
 
class Complex {
private:
    float real, imag;
 
public:
    Complex(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }
 
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};
 
int main() {
    Complex c1;   // uses default arguments (0, 0)
 
    float r, i;
    cout << "Enter real part: ";
    cin >> r;
    cout << "Enter imaginary part: ";
    cin >> i;
    Complex c2(r, i);   // uses user-entered values
 
    cout << "c1 (default): ";
    c1.display();
    cout << "c2 (user input): ";
    c2.display();
    return 0;
}
