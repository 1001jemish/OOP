// Program 23: Write a C++ program to demonstrate pointers to derived classes by creating a base class Person and a derived class Student. Create a pointer of the derived class to access and display both the inherited and derived class members.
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
    void showPerson() {
        cout << "Name : " << name << endl;
        cout << "Age  : " << age << endl;
    }
};

class Student : public Person {
    int rollNo;
    float marks;
public:
    void setStudent(int r, float m) {
        rollNo = r;
        marks = m;
    }
    void showStudent() {
        cout << "Roll No : " << rollNo << endl;
        cout << "Marks   : " << marks << endl;
    }
};

int main() {
    Student s;
    Student *ptr = &s;                // pointer of derived class
    ptr->setPerson("Karan", 21);      // inherited member
    ptr->setStudent(45, 88.5);        // derived member
    ptr->showPerson();
    ptr->showStudent();
    return 0;
}
