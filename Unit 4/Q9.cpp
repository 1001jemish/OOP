// Program 9: Write a C++ program to demonstrate nested try-catch blocks.
#include <iostream>
using namespace std;

int main() {
    try {                                     // outer try
        cout << "Outer try block started" << endl;
        try {                                 // inner try
            cout << "Inner try block started" << endl;
            throw 10;                         // int exception
        }
        catch (char c) {                      // does NOT match an int
            cout << "Inner catch (char): " << c << endl;
        }
        cout << "This line is skipped" << endl;
    }
    catch (int e) {                           // outer catch handles the int
        cout << "Outer catch (int) caught: " << e << endl;
    }

    try {
        try {
            throw 'A';
        }
        catch (char c) {                      // inner catch handles it itself
            cout << "Inner catch (char) caught: " << c << endl;
        }
        cout << "Outer try continues normally" << endl;
    }
    catch (...) {
        cout << "Outer catch is not executed" << endl;
    }
    return 0;
}
