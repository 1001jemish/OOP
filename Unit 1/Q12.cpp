/*12. Write a program to create a class Student with data members rollNo, name and marks. Use a parameterized constructor to initialize the values and display the details.
Hint: Use this-> to differentiate between data members and parameters.*/

#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    Student(int rollNo, string name, float marks) {
        this->rollNo = rollNo;
        this->name = name;
        this->marks = marks;
    }

    void display() {
        cout << "Roll No: " << rollNo 
             << ", Name: " << name 
             << ", Marks: " << marks << endl;
    }
};

int main() {
    int rollNo;
    string name;
    float marks;

    cout << "Enter roll number: ";
    cin >> rollNo;
    cin.ignore();  // buffer clear karne ke liye

    cout << "Enter full name: ";
    getline(cin, name);  // pura naam input karega

    cout << "Enter marks: ";
    cin >> marks;

    Student s(rollNo, name, marks);
    s.display();
    return 0;
}

