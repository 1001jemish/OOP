/*3. Write a C++ program to create a class Employee with private data members id, name and salary. Provide a member function to display the details of the employee.
Hint: Take input using parameterized constructor.*/

#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    double salary;

public:
    Employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
    }

    void display() {
        cout << "ID: " << id 
             << ", Name: " << name 
             << ", Salary: " << salary << endl;
    }
};

int main() {
    int id;
    string name;
    double salary;

    cout << "Enter employee ID: ";
    cin >> id;

    cout << "Enter employee name: ";
    cin.ignore();              // clears leftover newline
    getline(cin, name);        // allows full name with spaces

    cout << "Enter employee salary: ";
    cin >> salary;

    Employee e(id, name, salary);
    e.display();

    return 0;
}
