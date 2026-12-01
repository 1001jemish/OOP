// Program 12: Write a C++ program to demonstrate unary minus (-) operator overloading by creating a class Number and overloading the unary minus operator to change the sign of a number.
#include <iostream>
using namespace std;

class Number {
    int value;
public:
    Number(int v = 0) { value = v; }
    void operator-() {            // unary minus overloaded
        value = -value;
    }
    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Number n(25);
    cout << "Before: ";
    n.display();
    -n;                           // calls operator-()
    cout << "After unary minus: ";
    n.display();
    -n;
    cout << "After unary minus again: ";
    n.display();
    return 0;
}
