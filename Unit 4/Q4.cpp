// Program 4: Write a C++ program to demonstrate the use of rethrowing an exception.
#include <iostream>
using namespace std;

void process() {
    try {
        cout << "Inside process(): throwing exception" << endl;
        throw 100;
    }
    catch (int e) {
        cout << "process() caught " << e << " and is rethrowing it" << endl;
        throw;                                // rethrow the same exception
    }
}

int main() {
    try {
        process();
    }
    catch (int e) {
        cout << "main() caught the rethrown exception: " << e << endl;
    }
    return 0;
}
