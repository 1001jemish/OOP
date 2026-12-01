// Program 26: Write a C++ program to demonstrate the use of the this pointer by creating a class Box containing the data members length, width, and height. Use the this pointer to resolve the ambiguity between local variables and data members and calculate the volume.
#include <iostream>
using namespace std;

class Box {
    float length, width, height;
public:
    void setData(float length, float width, float height) {
        this->length = length;        // this-> resolves ambiguity
        this->width = width;
        this->height = height;
    }
    float volume() {
        return this->length * this->width * this->height;
    }
    void display() {
        cout << "Length = " << length << endl;
        cout << "Width  = " << width << endl;
        cout << "Height = " << height << endl;
        cout << "Volume = " << volume() << endl;
    }
};

int main() {
    Box b;
    b.setData(5, 4, 3);
    b.display();
    return 0;
}
