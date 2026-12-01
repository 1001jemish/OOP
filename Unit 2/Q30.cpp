// Program 30: Write a C++ program to demonstrate pure virtual functions by creating an abstract base class Shape containing a pure virtual function calculateArea(). Derive the classes Rectangle and Circle from Shape, implement the calculateArea() function, and display their respective areas using a base class pointer. (Hint: Declare the pure virtual function using = 0 to make the base class abstract.)
#include <iostream>
using namespace std;

class Shape {                         // abstract class
public:
    virtual void calculateArea() = 0; // pure virtual function
};

class Rectangle : public Shape {
    float length, width;
public:
    Rectangle(float l, float w) {
        length = l;
        width = w;
    }
    void calculateArea() {
        cout << "Area of Rectangle = " << length * width << endl;
    }
};

class Circle : public Shape {
    float radius;
public:
    Circle(float r) {
        radius = r;
    }
    void calculateArea() {
        cout << "Area of Circle    = " << 3.14159 * radius * radius << endl;
    }
};

int main() {
    Shape *ptr;
    Rectangle r(8, 5);
    Circle c(4);

    ptr = &r;
    ptr->calculateArea();
    ptr = &c;
    ptr->calculateArea();
    return 0;
}
