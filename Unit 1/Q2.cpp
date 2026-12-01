/*2. Write a C++ program to create a class Circle with private data member radius. Provide a member function to calculate and return the area of the circle.
Hint: Use the formula area = π × radius × radius.*/

#include <iostream>
using namespace std;
 
class Circle {
private:
    double radius;
 
public:
    Circle(double r) {
        radius = r;
    }
 
    double calculateArea() {
        return 3.14159 * radius * radius;
    }
};
 
int main() {
    double r;
    cout << "Enter radius of circle: ";
    cin >> r;
 
    Circle c(r);
    cout << "Area of circle: " << c.calculateArea() << endl;
    return 0;
}
