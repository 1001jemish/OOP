// Program 20: Write a C++ program to compare the two methods of user-defined conversion by creating a class Time that converts an integer value into a Time object using a constructor and also converts a Time object back into an integer using a conversion operator. Display the results of both conversion methods.
#include <iostream>
using namespace std;

class Time {
    int hours, minutes;
public:
    Time(int h, int m) {              // normal constructor
        hours = h;
        minutes = m;
    }
    Time(int totalMinutes) {          // conversion constructor: int -> Time
        hours = totalMinutes / 60;
        minutes = totalMinutes % 60;
    }
    operator int() {                  // conversion operator: Time -> int
        return hours * 60 + minutes;
    }
    void display() {
        cout << hours << " hours " << minutes << " minutes" << endl;
    }
};

int main() {
    // Method 1: int -> Time using conversion constructor
    int mins = 135;
    Time t1 = mins;
    cout << "Method 1 (int -> Time using constructor)" << endl;
    cout << "  Integer value : " << mins << endl;
    cout << "  Time object   : ";
    t1.display();

    // Method 2: Time -> int using conversion operator
    Time t2(2, 45);
    int total = t2;
    cout << "Method 2 (Time -> int using conversion operator)" << endl;
    cout << "  Time object   : ";
    t2.display();
    cout << "  Integer value : " << total << " minutes" << endl;
    return 0;
}
