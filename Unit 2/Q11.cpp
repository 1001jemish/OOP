// Program 11: Write a C++ program to demonstrate function overloading by creating a class Calculator with overloaded functions add() to perform addition of two integers, three integers, and two floating-point numbers.
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }
    int add(int a, int b, int c) {
        return a + b + c;
    }
    float add(float a, float b) {
        return a + b;
    }
};

int main() {
    Calculator c;
    cout << "Sum of two integers   (10, 20)      : " << c.add(10, 20) << endl;
    cout << "Sum of three integers (10, 20, 30)  : " << c.add(10, 20, 30) << endl;
    cout << "Sum of two floats     (2.5f, 3.75f) : " << c.add(2.5f, 3.75f) << endl;
    return 0;
}
