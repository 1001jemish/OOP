/*15. Write a program to create a class String with a dynamic constructor that allocates memory for a string entered by the user.
Hint: Use new char[size] in the constructor.*/

#include <iostream>
#include <cstring>
using namespace std;
 
class String {
private:
    char* str;
    int size;
 
public:
    // Dynamic constructor
    String(const char* s) {
        size = strlen(s);
        str = new char[size + 1];
        strcpy(str, s);
    }
 
    void display() {
        cout << "String: " << str << endl;
    }
 
    ~String() {
        delete[] str;
    }
};
 
int main() {
    char input[100];
    cout << "Enter a string: ";
    cin.getline(input, 100);
 
    String s(input);
    s.display();
    return 0;
}
