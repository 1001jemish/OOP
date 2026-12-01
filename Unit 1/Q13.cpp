/*13. Write a program to demonstrate constructor overloading by creating a class Rectangle with (i) default constructor, (ii) parameterized constructor with length and breadth. Calculate and display area in each case.*/

#include <iostream>
using namespace std;
 
class Rectangle {
private:
    double length, breadth;
 
public:
    // Default constructor
    Rectangle() {
        length = 0;
        breadth = 0;
    }
 
    // Parameterized constructor
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }
 
    double area() {
        return length * breadth;
    }
};
 
int main() {
    Rectangle r1;   // default constructor -> area will be 0
 
    double l, b;
    cout << "Enter length: ";
    cin >> l;
    cout << "Enter breadth: ";
    cin >> b;
    Rectangle r2(l, b);   // parameterized constructor
 
    cout << "Area (default constructor): " << r1.area() << endl;
    cout << "Area (parameterized constructor): " << r2.area() << endl;
    return 0;
}
