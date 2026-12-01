// Program 10: Write a C++ program to handle exceptions in functions by throwing exception from a function and catching it in main().
#include <iostream>
using namespace std;

float divide(int a, int b) {
    if (b == 0)
        throw "Cannot divide by zero";        // thrown from the function
    return (float)a / b;
}

int main() {
    try {
        float r1 = divide(10, 4);
        cout << "10 / 4 = " << r1 << endl;
        float r2 = divide(10, 0);                 // exception is thrown here
        cout << "10 / 0 = " << r2 << endl;        // never reached
        cout << "This line is never reached" << endl;
    }
    catch (const char *msg) {                 // caught in main()
        cout << "Exception caught in main(): " << msg << endl;
    }
    return 0;
}
