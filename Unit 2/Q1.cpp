// Program 1: Create a base class Student with rollNo and name. Derive a class Marks from Student. Store marks of 3 subjects and display complete student details with total marks.
#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    int rollNo;
    string name;
public:
    void getStudent(int r, string n) {
        rollNo = r;
        name = n;
    }
};

class Marks : public Student {
    int m1, m2, m3;
public:
    void getMarks(int a, int b, int c) {
        m1 = a; m2 = b; m3 = c;
    }
    void display() {
        cout << "Roll No : " << rollNo << endl;
        cout << "Name    : " << name << endl;
        cout << "Marks   : " << m1 << ", " << m2 << ", " << m3 << endl;
        cout << "Total   : " << (m1 + m2 + m3) << endl;
    }
};

int main() {
    Marks s;
    s.getStudent(101, "Rahul");
    s.getMarks(78, 85, 90);
    s.display();
    return 0;
}
