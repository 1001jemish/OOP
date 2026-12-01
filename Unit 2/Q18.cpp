// Program 18: Write a C++ program to demonstrate user-defined conversion by creating a class Time that converts hours and minutes into the total number of minutes using a conversion function.
#include <iostream>
using namespace std;

class Time {
    int hours, minutes;
public:
    Time(int h, int m) {
        hours = h;
        minutes = m;
    }
    operator int() {              // conversion function: Time -> int
        return hours * 60 + minutes;
    }
};

int main() {
    Time t(2, 35);
    int totalMinutes = t;         // automatic conversion
    cout << "Time          : 2 hours 35 minutes" << endl;
    cout << "Total minutes : " << totalMinutes << endl;
    return 0;
}
