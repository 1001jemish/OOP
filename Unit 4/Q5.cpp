// Program 5: Write a C++ program to create a user-defined exception class and throw an exception object using throw statement.
#include <iostream>
#include <string>
using namespace std;

class MyException {                           // user-defined exception class
    string message;
    int code;
public:
    MyException(string m, int c) {
        message = m;
        code = c;
    }
    void show() {
        cout << "MyException caught -> " << message << " (code " << code << ")" << endl;
    }
};

int main() {
    int balance = 500, withdraw = 800;
    try {
        if (withdraw > balance)
            throw MyException("Insufficient balance", 101);   // throw an object
        cout << "Withdrawal successful" << endl;
    }
    catch (MyException &e) {
        e.show();
    }
    return 0;
}
