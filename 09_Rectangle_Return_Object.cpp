/*
 * Question: Write a C++ program to create a class Rectangle with private data
 * members length and breadth. Write a member function to return area. In
 * main(), receive an object of class Rectangle and display its area. (Hint:
 * Return area as an object of the class.)
 */
#include <iostream>
using namespace std;

class Rectangle {
    float length, breadth, area;
public:
    Rectangle(float l = 0, float b = 0) {
        length = l;
        breadth = b;
        area = 0;
    }
    Rectangle calculateArea() {          // returns an object of the class
        Rectangle temp(length, breadth);
        temp.area = length * breadth;
        return temp;
    }
    void displayArea() {
        cout << "Length  = " << length << endl;
        cout << "Breadth = " << breadth << endl;
        cout << "Area    = " << area << endl;
    }
};

int main() {
    float l, b;
    cout << "Enter length and breadth: ";
    cin >> l >> b;
    Rectangle r1(l, b);
    Rectangle r2 = r1.calculateArea();   // object received in main()
    cout << endl;
    r2.displayArea();
    return 0;
}
