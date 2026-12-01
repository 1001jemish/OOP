// Program 13: Write a C++ program to demonstrate unary increment (++) operator overloading by creating a class Counter that increments the value of an object using the overloaded operator.
#include <iostream>
using namespace std;

class Counter {
    int count;
public:
    Counter() { count = 0; }
    void operator++() {           // prefix ++ overloaded
        ++count;
    }
    void display() {
        cout << "Count = " << count << endl;
    }
};

int main() {
    Counter c;
    cout << "Initial value:" << endl;
    c.display();
    ++c;
    ++c;
    ++c;
    cout << "After three increments:" << endl;
    c.display();
    return 0;
}
