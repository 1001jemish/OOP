// Program 2: Write a C++ program to input age from user and throw an exception if age is not valid (less than 0 or greater than 120).
#include <iostream>
using namespace std;

int main() {
    int age;
    for (int i = 1; i <= 3; i++) {
        cout << "Enter age: ";
        cin >> age;
        try {
            if (age < 0 || age > 120)
                throw age;                    // invalid age is thrown
            cout << "Valid age: " << age << endl;
        }
        catch (int a) {
            cout << "Exception: " << a << " is not a valid age (must be 0 to 120)." << endl;
        }
    }
    return 0;
}
