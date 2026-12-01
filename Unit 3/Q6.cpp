// Program 6: Write a C++ program to demonstrate binary file operations by creating a class Employee containing employee ID, name, and salary. Store the employee records in a binary file and display them. (Hint: Use the write() and read() member functions.)
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class Employee {
    int id;
    char name[30];                 // fixed size array is needed for binary files
    float salary;
public:
    void set(int i, const char *n, float s) {
        id = i;
        strcpy(name, n);
        salary = s;
    }
    void display() {
        cout << "ID : " << id << ", Name : " << name
             << ", Salary : " << salary << endl;
    }
};

int main() {
    Employee e[3];
    e[0].set(1, "Ramesh", 45000);
    e[1].set(2, "Sita", 52500.5);
    e[2].set(3, "Ajay", 38999);

    // write records to binary file
    ofstream fout("employee.dat", ios::binary);
    for (int i = 0; i < 3; i++)
        fout.write((char *)&e[i], sizeof(Employee));
    fout.close();
    cout << "3 records written to employee.dat" << endl;

    // read records back from binary file
    ifstream fin("employee.dat", ios::binary);
    Employee temp;
    cout << "Records read from binary file:" << endl;
    while (fin.read((char *)&temp, sizeof(Employee)))
        temp.display();
    fin.close();
    return 0;
}
