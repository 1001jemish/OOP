/*
 * Question: Write a C++ program to demonstrate static data member. Create a
 * class Student with static data member count that keeps track of total number
 * of Student objects created. Display count using a static member function.
 */
#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
    static int count;                // static data member (shared by all objects)
public:
    Student(int r, string n) {
        rollNo = r;
        name = n;
        count++;                     // increases whenever an object is created
    }
    static void showCount() {        // static member function
        cout << "Total Student objects created = " << count << endl;
    }
};

int Student::count = 0;              // definition outside the class

int main() {
    int n, r;
    string name;
    Student::showCount();
    cout << "How many students do you want to create? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Enter roll no and name of student " << i + 1 << ": ";
        cin >> r >> name;
        Student s(r, name);          // constructor increments the static count
        Student::showCount();
    }
    return 0;
}
