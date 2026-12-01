// Program 21: Write a C++ program to demonstrate pointers to objects by creating a class Student containing the data members roll number and name. Create an object pointer to access and display the student's details. (Hint: Create the object dynamically using the new operator.)
#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
public:
    void setData(int r, string n) {
        rollNo = r;
        name = n;
    }
    void display() {
        cout << "Roll No : " << rollNo << endl;
        cout << "Name    : " << name << endl;
    }
};

int main() {
    Student *ptr = new Student;       // object created dynamically
    ptr->setData(201, "Anjali");
    ptr->display();
    delete ptr;
    return 0;
}
