// Program 22: Write a C++ program to demonstrate the use of the this pointer by creating a class Employee containing the data members employee ID, name, and salary. Use the this pointer to initialize and display the object data. (Hint: Pass constructor parameters with the same names as the data members.)
#include <iostream>
#include <string>
using namespace std;

class Employee {
    int id;
    string name;
    float salary;
public:
    Employee(int id, string name, float salary) {
        this->id = id;                // this-> separates data member from parameter
        this->name = name;
        this->salary = salary;
    }
    void display() {
        cout << "Employee ID : " << this->id << endl;
        cout << "Name        : " << this->name << endl;
        cout << "Salary      : " << this->salary << endl;
    }
};

int main() {
    Employee e(301, "Vikas Patel", 52000);
    e.display();
    return 0;
}
