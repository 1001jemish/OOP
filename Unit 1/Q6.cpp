/*6. Write a C++ program to demonstrate static data member. Create a class Student that keeps track of total number of Student objects created. Display count using a static member function.*/

#include <iostream>
using namespace std;
 
class Student {
private:
    string name;
    static int count;   // static data member
 
public:
    Student(string n) {
        name = n;
        count++;
    }
 
    static void displayCount() {
        cout << "Total Students Created: " << count << endl;
    }
};
 
int Student::count = 0;   // definition outside class
 
int main() {
    int n;
    cout << "Enter number of students to create: ";
    cin >> n;
 
    for (int i = 0; i < n; i++) {
        string name;
        cout << "Enter name of student " << (i + 1) << ": ";
        cin >> name;
        Student s(name);
    }
 
    Student::displayCount();
    return 0;
}
