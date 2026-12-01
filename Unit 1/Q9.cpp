/*9. Write a C++ program to create a class Rectangle with private data members length and breadth. Write a member function to return area. In main(), receive an object of class Rectangle and display its area.
Hint: Return area as object of the class.*/

#include <iostream>
using namespace std;
 
class Rectangle {
private:
    double length, breadth;
 
public:
    Rectangle(double l = 0, double b = 0) {
        length = l;
        breadth = b;
    }
 
    Rectangle getArea() {
        Rectangle temp;
        temp.length = length * breadth;  // storing area in 'length' field
        temp.breadth = 0;
        return temp;
    }
 
    void display() {
        cout << "Area: " << length << endl;
    }
};
 
int main() {
    double l, b;
    cout << "Enter length: ";
    cin >> l;
    cout << "Enter breadth: ";
    cin >> b;
 
    Rectangle r(l, b);
    Rectangle areaObj = r.getArea();
    areaObj.display();
    return 0;
}
