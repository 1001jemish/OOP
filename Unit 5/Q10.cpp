// Program 10: Map Container with Iterator: Write a C++ program to store student names and marks in a map and use iterator to traverse and display all the records.
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> students;
    students["Rahul"] = 78;
    students["Priya"] = 92;
    students["Amit"]  = 65;
    students["Neha"]  = 88;

    cout << "Name\tMarks" << endl;
    cout << "-----------------" << endl;
    map<string, int>::iterator it;
    for (it = students.begin(); it != students.end(); ++it)
        cout << it->first << "\t" << it->second << endl;
    return 0;
}
