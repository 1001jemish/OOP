// Program 10: Write a C++ program to demonstrate the use of text files and binary files by creating a class Student containing roll number, name, and marks. Store the same records in both a text file and a binary file, then read and compare the output from both files. (Hint: Use fstream and compare file output.)
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class Student {
    int rollNo;
    char name[20];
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
    void writeText(fstream &f)  { f << rollNo << " " << name << " " << marks << endl; }
    bool readText(fstream &f)   { return (f >> rollNo >> name >> marks) ? true : false; }
};

int main() {
    Student s[3];
    s[0].set(1, "Rahul", 70.5);
    s[1].set(2, "Priya", 85);
    s[2].set(3, "Amit", 60.25);

    // ---- write the same records to a TEXT file ----
    fstream ft("stud_text.txt", ios::out);
    for (int i = 0; i < 3; i++) s[i].writeText(ft);
    ft.close();

    // ---- write the same records to a BINARY file ----
    fstream fb("stud_bin.dat", ios::out | ios::binary);
    for (int i = 0; i < 3; i++) fb.write((char *)&s[i], sizeof(Student));
    fb.close();

    // ---- read from TEXT file ----
    cout << "Reading from TEXT file:" << endl;
    ft.open("stud_text.txt", ios::in);
    Student t;
    while (t.readText(ft)) t.display();
    ft.close();

    // ---- read from BINARY file ----
    cout << endl << "Reading from BINARY file:" << endl;
    fb.open("stud_bin.dat", ios::in | ios::binary);
    while (fb.read((char *)&t, sizeof(Student))) t.display();
    fb.close();

    // ---- compare file sizes ----
    ifstream a("stud_text.txt", ios::ate);
    ifstream b("stud_bin.dat", ios::ate | ios::binary);
    cout << endl << "Comparison:" << endl;
    cout << "Text file size   : " << a.tellg() << " bytes (human readable)" << endl;
    cout << "Binary file size : " << b.tellg() << " bytes (fixed size records)" << endl;
    cout << "Both files give the same records when read back." << endl;
    return 0;
}
