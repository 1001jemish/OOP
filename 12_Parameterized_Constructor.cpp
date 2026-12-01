/*
 * Question: Write a program to create a class Student with data members
 * rollNo, name and marks. Use a parameterized constructor to initialize the
 * values and display the details. (Hint: Use this-> to differentiate between
 * data members and parameters.)
 */
#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;
public:
    Student(int rollNo, string name, float marks) {
        this->rollNo = rollNo;            // this-> separates member from parameter
        this->name = name;
        this->marks = marks;
    }
    void display() {
        cout << "Roll No : " << rollNo << endl;
        cout << "Name    : " << name << endl;
        cout << "Marks   : " << marks << endl;
    }
};

int main() {
    int r;
    string n;
    float m;
    cout << "Enter roll number: ";
    cin >> r;
    cout << "Enter name: ";
    cin >> n;
    cout << "Enter marks: ";
    cin >> m;

    Student s(r, n, m);
    cout << endl;
    s.display();
    return 0;
}
