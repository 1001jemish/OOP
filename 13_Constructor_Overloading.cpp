/*
 * Question: Write a program to demonstrate constructor overloading by creating
 * a class Rectangle with (i) default constructor, (ii) parameterized
 * constructor with length and breadth. Calculate and display area in each
 * case.
 */
#include <iostream>
using namespace std;

class Rectangle {
    float length, breadth;
public:
    Rectangle() {                         // (i) default constructor
        length = 1;
        breadth = 1;
    }
    Rectangle(float l, float b) {         // (ii) parameterized constructor
        length = l;
        breadth = b;
    }
    void displayArea() {
        cout << "Length = " << length << ", Breadth = " << breadth
             << ", Area = " << length * breadth << endl;
    }
};

int main() {
    float l, b;
    cout << "Enter length and breadth for the parameterized constructor: ";
    cin >> l >> b;

    Rectangle r1;                         // calls default constructor
    Rectangle r2(l, b);                   // calls parameterized constructor
    cout << endl;
    cout << "Using default constructor       : ";
    r1.displayArea();
    cout << "Using parameterized constructor : ";
    r2.displayArea();
    return 0;
}
