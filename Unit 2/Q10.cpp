// Program 10: Demonstrate an abstract class by creating an abstract base class Shape with a pure virtual function calculateArea(). Derive Rectangle and Circle from Shape and implement calculateArea() to display areas.
#include <iostream>
using namespace std;

class Shape {                                  // abstract class
public:
    virtual void calculateArea() = 0;          // pure virtual function
};

class Rectangle : public Shape {
    float l, b;
public:
    Rectangle(float x, float y) { l = x; b = y; }
    void calculateArea() {
        cout << "Area of Rectangle = " << l * b << endl;
    }
};

class Circle : public Shape {
    float r;
public:
    Circle(float x) { r = x; }
    void calculateArea() {
        cout << "Area of Circle    = " << 3.14159 * r * r << endl;
    }
};

int main() {
    // Shape s;   // ERROR: cannot create object of abstract class
    Rectangle rect(10, 5);
    Circle cir(7);
    rect.calculateArea();
    cir.calculateArea();
    return 0;
}
