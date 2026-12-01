// Program 24: Write a C++ program to demonstrate virtual functions by creating a base class Shape containing a virtual function display(). Derive a class Rectangle from Shape and override the display() function. (Hint: Use a base class pointer to call the overridden function.)
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void display() {
        cout << "This is the Shape class" << endl;
    }
};

class Rectangle : public Shape {
public:
    void display() {                  // overrides base class function
        cout << "This is the Rectangle class" << endl;
    }
};

int main() {
    Shape *ptr;
    Shape s;
    Rectangle r;

    ptr = &s;
    ptr->display();                   // calls Shape::display()
    ptr = &r;
    ptr->display();                   // calls Rectangle::display() (runtime binding)
    return 0;
}
