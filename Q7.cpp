// Program 7: Write a C++ program to demonstrate random file access using seekg() and seekp() by creating a class Student. Store multiple student records in a binary file and retrieve a specific record using its position. (Hint: Use seekg() for reading and seekp() for writing at a specific location.)
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class Student {
    int rollNo;
    char name[30];
    float marks;
public:
    void set(int r, const char *n, float m) {
        rollNo = r;
        strcpy(name, n);
        marks = m;
    }
    void display() {
        cout << "Roll No : " << rollNo << ", Name : " << name
             << ", Marks : " << marks << endl;
    }
};

int main() {
    // store 5 records
    Student s[5];
    s[0].set(1, "Rahul", 70);
    s[1].set(2, "Priya", 85);
    s[2].set(3, "Amit", 60);
    s[3].set(4, "Neha", 92);
    s[4].set(5, "Karan", 77);

    fstream f("random.dat", ios::out | ios::binary);
    for (int i = 0; i < 5; i++)
        f.write((char *)&s[i], sizeof(Student));
    f.close();

    f.open("random.dat", ios::in | ios::out | ios::binary);
    Student temp;

    // seekg(): jump directly to the 4th record and read it
    int pos = 4;
    f.seekg((pos - 1) * sizeof(Student), ios::beg);
    f.read((char *)&temp, sizeof(Student));
    cout << "Record " << pos << " (read using seekg):" << endl;
    temp.display();

    // seekp(): jump to the 3rd record and overwrite it
    pos = 3;
    temp.set(3, "Amit Shah", 89);
    f.seekp((pos - 1) * sizeof(Student), ios::beg);
    f.write((char *)&temp, sizeof(Student));
    cout << "Record " << pos << " updated using seekp." << endl;

    // verify the update
    f.seekg((pos - 1) * sizeof(Student), ios::beg);
    f.read((char *)&temp, sizeof(Student));
    cout << "Record " << pos << " after update:" << endl;
    temp.display();

    f.close();
    return 0;
}
