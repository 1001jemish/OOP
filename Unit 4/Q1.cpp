// Program 1: Write a C++ program to demonstrate basic exception handling using try, throw and catch for division by zero.
#include <iostream>
using namespace std;

int main() {
    int a = 20, b = 0;
    try {
        if (b == 0)
            throw "Division by zero is not allowed!";   // throw a string
        cout << "Result = " << a / b << endl;
    }
    catch (const char *msg) {
        cout << "Exception caught: " << msg << endl;
    }
    cout << "Program continues after the catch block." << endl;
    return 0;
}
