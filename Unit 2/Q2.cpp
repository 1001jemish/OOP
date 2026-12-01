// Program 2: Create a base class Person with name and age. Derive Employee from Person. Store employee ID and salary, and display all employee details.
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void setPerson(string n, int a) {
        name = n;
        age = a;
    }
};

class Employee : public Person {
    int empId;
    float salary;
public:
    void setEmployee(int id, float s) {
        empId = id;
        salary = s;
    }
    void display() {
        cout << "Name        : " << name << endl;
        cout << "Age         : " << age << endl;
        cout << "Employee ID : " << empId << endl;
        cout << "Salary      : " << salary << endl;
    }
};

int main() {
    Employee e;
    e.setPerson("Amit Shah", 30);
    e.setEmployee(5001, 45000.50);
    e.display();
    return 0;
}
