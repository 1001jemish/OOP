// Program 15: Write a C++ program to demonstrate binary subtraction (-) operator overloading by creating a class Distance that subtracts two distance objects and displays the result.
#include <iostream>
using namespace std;

class Distance {
    int feet, inches;
public:
    Distance(int f = 0, int i = 0) {
        feet = f;
        inches = i;
    }
    Distance operator-(Distance d) {
        Distance temp;
        int total1 = feet * 12 + inches;
        int total2 = d.feet * 12 + d.inches;
        int diff = total1 - total2;
        temp.feet = diff / 12;
        temp.inches = diff % 12;
        return temp;
    }
    void display() {
        cout << feet << " feet " << inches << " inches" << endl;
    }
};

int main() {
    Distance d1(10, 6), d2(4, 8), d3;
    d3 = d1 - d2;
    cout << "d1       = "; d1.display();
    cout << "d2       = "; d2.display();
    cout << "d1 - d2  = "; d3.display();
    return 0;
}
