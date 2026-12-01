// Program 4: Create a base class Rectangle with length and width. Derive a class Area from Rectangle to calculate and display the area of the rectangle.
#include <iostream>
using namespace std;

class Rectangle {
protected:
    float length, width;
public:
    void setDimensions(float l, float w) {
        length = l;
        width = w;
    }
};

class Area : public Rectangle {
public:
    void display() {
        cout << "Length = " << length << endl;
        cout << "Width  = " << width << endl;
        cout << "Area   = " << length * width << endl;
    }
};

int main() {
    Area a;
    a.setDimensions(12.5, 4);
    a.display();
    return 0;
}
