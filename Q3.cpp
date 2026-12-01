// Program 3: Write a C++ program to demonstrate writing data into a text file by creating a class Student containing roll number, name, and marks. Store the student details in a file named student.txt. (Hint: Use the ofstream class.)
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;
public:
    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
    }
    void writeToFile(ofstream &fout) {
        fout << rollNo << " " << name << " " << marks << endl;
    }
};

int main() {
    ofstream fout("student.txt");           // creates / overwrites the file
    if (!fout) {
        cout << "Error: could not open file." << endl;
        return 1;
    }

    Student s1(101, "Rahul", 78.5);
    Student s2(102, "Priya", 91);
    Student s3(103, "Amit", 66.25);

    s1.writeToFile(fout);
    s2.writeToFile(fout);
    s3.writeToFile(fout);

    fout.close();
    cout << "Student details written to student.txt successfully." << endl;
    return 0;
}
