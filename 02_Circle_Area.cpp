/*
 * Question: Write a C++ program to create a class Circle with private data
 * member radius. Provide a member function to calculate and return the area of
 * the circle. (Hint: Use the formula area = pi x radius x radius.)
 */
#include <iostream>
using namespace std;

class Circle {
    float radius;
public:
    Circle(float r) {
        radius = r;
    }
    float area() {
        return 3.14159 * radius * radius;
    }
};

int main() {
    float r;
    cout << "Enter radius of the circle: ";
    cin >> r;
    Circle c(r);
    cout << "Radius = " << r << endl;
    cout << "Area of circle = " << c.area() << endl;
    return 0;
}
