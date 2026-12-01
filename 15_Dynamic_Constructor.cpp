/*
 * Question: Write a program to create a class String with a dynamic
 * constructor that allocates memory for a string entered by the user. (Hint:
 * Use new char[size] in the constructor.)
 */
#include <iostream>
#include <cstring>
using namespace std;

class String {
    char *str;
    int length;
public:
    String(const char *s) {               // dynamic constructor
        length = strlen(s);
        str = new char[length + 1];       // memory allocated as per string size
        strcpy(str, s);
    }
    void display() {
        cout << "String : " << str << endl;
        cout << "Length : " << length << endl;
    }
    ~String() {
        delete[] str;                     // free the memory
    }
};

int main() {
    char temp[100];
    cout << "Enter a string: ";
    cin.getline(temp, 100);
    String s(temp);
    s.display();
    return 0;
}
