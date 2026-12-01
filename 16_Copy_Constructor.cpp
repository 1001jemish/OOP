/*
 * Question: Write a program to create a class Student with a copy constructor.
 * Copy data from one object to another using the copy constructor and display
 * the copied data. (Hint: Copy constructor takes object of the same class as
 * parameter.)
 */
#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;
public:
    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
    }
    Student(const Student &s) {           // copy constructor
        rollNo = s.rollNo;
        name = s.name;
        marks = s.marks;
        cout << "Copy constructor called" << endl;
    }
    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << ", Marks: " << marks << endl;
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

    Student s1(r, n, m);
    Student s2 = s1;                      // copy constructor is called
    cout << "Original : ";
    s1.display();
    cout << "Copied   : ";
    s2.display();
    return 0;
}
