// Program 2: Write a C++ program to demonstrate formatted input and output by creating a class Employee containing the data members employee ID, name, and salary. Accept the details from the user and display them in a well-formatted tabular form.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Employee {
    int id;
    string name;
    float salary;
public:
    void accept() {
        cout << "Enter Employee ID : ";
        cin >> id;
        cin.ignore();                       // clear newline before getline
        cout << "Enter Name        : ";
        getline(cin, name);
        cout << "Enter Salary      : ";
        cin >> salary;
    }
    void display() {
        cout << left  << setw(8)  << id
             << left  << setw(20) << name
             << right << setw(12) << fixed << setprecision(2) << salary << endl;
    }
};

int main() {
    const int N = 3;
    Employee e[N];
    for (int i = 0; i < N; i++) {
        cout << "--- Employee " << i + 1 << " ---" << endl;
        e[i].accept();
    }

    cout << endl << "EMPLOYEE DETAILS" << endl;
    cout << left  << setw(8)  << "ID"
         << left  << setw(20) << "Name"
         << right << setw(12) << "Salary" << endl;
    cout << setfill('=') << setw(40) << "" << setfill(' ') << endl;
    for (int i = 0; i < N; i++)
        e[i].display();
    return 0;
}
