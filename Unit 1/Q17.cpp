/*17. Write a program to demonstrate the use of destructors. Create a class Demo with a destructor that displays a message when the object is destroyed.
Hint: Destructor name is same as class name prefixed with ~.*/

#include <iostream>
using namespace std;
 
class Demo {
public:
    // No data members here, so there is nothing for the
    // user to enter — this question is only about observing
    // WHEN the destructor runs automatically.
    Demo() {
        cout << "Object created" << endl;
    }
 
    ~Demo() {
        cout << "Object destroyed" << endl;
    }
};
 
int main() {
    Demo d;
    cout << "Inside main" << endl;
    return 0;   // destructor called automatically here
}
