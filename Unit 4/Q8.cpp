// Program 8: Write a C++ program to handle invalid input (e.g. non-numeric input for integer) using exception handling.
#include <iostream>
#include <stdexcept>
#include <limits>
using namespace std;

int main() {
    int n;
    for (int attempt = 1; attempt <= 2; attempt++) {
        cout << "Enter an integer: ";
        try {
            cin >> n;
            if (cin.fail())
                throw invalid_argument("Non-numeric input detected");
            cout << "You entered: " << n << endl;
        }
        catch (invalid_argument &e) {
            cout << "Exception: " << e.what() << endl;
            cin.clear();                                          // reset error flags
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  // discard bad input
        }
    }
    return 0;
}
