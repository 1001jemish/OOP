/*
 * Question: Write a C++ program to create a class Employee with private data
 * members id, name and salary. Provide a member function to display the
 * details of the employee. (Hint: Take input using parameterized constructor.)
 */
#include <iostream>
#include <string>
using namespace std;

class Employee {
    int id;
    string name;
    float salary;
public:
    Employee(int i, string n, float s) {      // parameterized constructor
        id = i;
        name = n;
        salary = s;
    }
    void display() {
        cout << "Employee ID : " << id << endl;
        cout << "Name        : " << name << endl;
        cout << "Salary      : " << salary << endl;
    }
};

int main() {
    int id;
    string name;
    float salary;
    cout << "Enter employee ID: ";
    cin >> id;
    cout << "Enter name: ";
    getline(cin >> ws, name);
    cout << "Enter salary: ";
    cin >> salary;

    Employee e(id, name, salary);     // values go to the parameterized constructor
    cout << endl;
    e.display();
    return 0;
}
