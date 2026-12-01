// Program 17: Write a C++ program to demonstrate overloading of the equality (==) operator by creating a class Student that compares the roll numbers of two student objects.
#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
public:
    Student(int r, string n) {
        rollNo = r;
        name = n;
    }
    bool operator==(Student s) {
        return rollNo == s.rollNo;
    }
    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << endl;
    }
};

int main() {
    Student s1(101, "Rahul"), s2(101, "Priya"), s3(102, "Neha");
    s1.display();
    s2.display();
    s3.display();
    cout << endl;
    if (s1 == s2)
        cout << "s1 and s2 have the SAME roll number." << endl;
    else
        cout << "s1 and s2 have DIFFERENT roll numbers." << endl;
    if (s1 == s3)
        cout << "s1 and s3 have the SAME roll number." << endl;
    else
        cout << "s1 and s3 have DIFFERENT roll numbers." << endl;
    return 0;
}
