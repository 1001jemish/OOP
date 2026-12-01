// Program 3: Write a C++ program to handle multiple exceptions using multiple catch blocks (e.g. division by zero, negative input, invalid choice).
#include <iostream>
#include <string>
using namespace std;

void test(int choice) {
    try {
        if (choice == 1)
            throw 0;                          // int    -> division by zero
        else if (choice == 2)
            throw -5.5f;                      // float  -> negative input
        else if (choice == 3)
            throw 'X';                        // char   -> invalid choice
        else if (choice == 4)
            throw string("unknown error");    // string -> handled by catch(...)
        cout << "Choice " << choice << ": no exception" << endl;
    }
    catch (int) {
        cout << "Choice " << choice << ": Division by zero exception" << endl;
    }
    catch (float f) {
        cout << "Choice " << choice << ": Negative input exception (" << f << ")" << endl;
    }
    catch (char c) {
        cout << "Choice " << choice << ": Invalid choice exception (" << c << ")" << endl;
    }
    catch (...) {                             // catches every other type
        cout << "Choice " << choice << ": Unknown exception caught by catch(...)" << endl;
    }
}

int main() {
    for (int i = 1; i <= 5; i++)
        test(i);
    return 0;
}
