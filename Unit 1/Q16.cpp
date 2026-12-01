/*16. Write a program to create a class Student with a copy constructor. Copy data from one object to another using the copy constructor and display the copied data.
Hint: Copy constructor takes object of the same class as parameter.*/

#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;

public:
    Student(int r, string n) {
        rollNo = r;
        name = n;
    }

    // Copy constructor
    Student(const Student& s) {
        rollNo = s.rollNo;
        name = s.name;
    }

    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << endl;
    }
};

int main() {
    int r;
    string n;
    cout << "Enter roll number: ";
    cin >> r;
    cin.ignore(); // ignore newline left in buffer
    cout << "Enter full name: ";
    getline(cin, n);  // takes full line including spaces

    Student s1(r, n);
    Student s2(s1);   // copy constructor invoked

    cout << "Copied student details: ";
    s2.display();
    return 0;
}
