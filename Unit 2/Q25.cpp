// Program 25: Write a C++ program to demonstrate runtime polymorphism by creating a base class Animal with a virtual function sound(). Derive the classes Dog and Cat from Animal and display their respective sounds using a base class pointer.
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog says: Bow Bow" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat says: Meow Meow" << endl;
    }
};

int main() {
    Animal *ptr;
    Dog d;
    Cat c;

    ptr = &d;
    ptr->sound();
    ptr = &c;
    ptr->sound();
    return 0;
}
