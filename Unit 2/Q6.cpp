// Program 6: Demonstrate the execution order of constructors and destructors using base class Base and derived class Derived. Display appropriate messages from each constructor and destructor.
#include <iostream>
using namespace std;

class Base {
public:
    Base()  { cout << "Base constructor called" << endl; }
    ~Base() { cout << "Base destructor called" << endl; }
};

class Derived : public Base {
public:
    Derived()  { cout << "Derived constructor called" << endl; }
    ~Derived() { cout << "Derived destructor called" << endl; }
};

int main() {
    cout << "Creating Derived object..." << endl;
    Derived d;
    cout << "Leaving main()..." << endl;
    return 0;
}
