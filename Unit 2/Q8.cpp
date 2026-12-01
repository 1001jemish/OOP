// Program 8: Create a base class Number that accepts two integers. Derive a class Calculator from Number to perform addition, subtraction, multiplication, and division, and display the results.
#include <iostream>
using namespace std;

class Number {
protected:
    int a, b;
public:
    void accept(int x, int y) {
        a = x;
        b = y;
    }
};

class Calculator : public Number {
public:
    int add() { return a + b; }
    int sub() { return a - b; }
    int mul() { return a * b; }
    float div() {
        if (b == 0) {
            cout << "Division by zero not possible!" << endl;
            return 0;
        }
        return (float)a / b;
    }
};

int main() {
    Calculator c;
    c.accept(20, 8);
    cout << "Addition       : " << c.add() << endl;
    cout << "Subtraction    : " << c.sub() << endl;
    cout << "Multiplication : " << c.mul() << endl;
    cout << "Division       : " << c.div() << endl;
    return 0;
}
