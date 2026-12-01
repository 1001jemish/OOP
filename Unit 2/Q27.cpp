// Program 27: Write a C++ program to demonstrate virtual functions by creating a base class Vehicle containing a virtual function showDetails(). Derive the classes Car and Bike from Vehicle and display their details using a base class pointer. (Hint: Use a base class pointer to call the overridden function.)
#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void showDetails() {
        cout << "This is a generic vehicle" << endl;
    }
};

class Car : public Vehicle {
public:
    void showDetails() {
        cout << "Car  : 4 wheels, 5 seats, runs on petrol/diesel" << endl;
    }
};

class Bike : public Vehicle {
public:
    void showDetails() {
        cout << "Bike : 2 wheels, 2 seats, runs on petrol" << endl;
    }
};

int main() {
    Vehicle *ptr;
    Car c;
    Bike b;

    ptr = &c;
    ptr->showDetails();
    ptr = &b;
    ptr->showDetails();
    return 0;
}
