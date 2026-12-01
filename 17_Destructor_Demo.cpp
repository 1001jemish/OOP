/*
 * Question: Write a program to demonstrate the use of destructors. Create a
 * class Demo with a destructor that displays a message when the object is
 * destroyed. (Hint: Destructor name is same as class name prefixed with ~.)
 */
#include <iostream>
using namespace std;

class Demo {
    int id;
public:
    Demo(int i) {
        id = i;
        cout << "Object " << id << " created" << endl;
    }
    ~Demo() {                             // destructor
        cout << "Object " << id << " destroyed" << endl;
    }
};

int main() {
    cout << "main() started" << endl;
    Demo d1(1);
    {
        Demo d2(2);                       // d2 is destroyed at the end of this block
        cout << "Inside inner block" << endl;
    }
    cout << "Back in main()" << endl;
    return 0;                             // d1 is destroyed here
}
