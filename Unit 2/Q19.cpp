// Program 19: Write a C++ program to demonstrate user-defined conversion by creating a class Distance that converts a distance in meters into kilometers using a conversion operator.
#include <iostream>
using namespace std;

class Distance {
    int meters;
public:
    Distance(int m) {
        meters = m;
    }
    operator float() {            // conversion operator: Distance -> float (km)
        return meters / 1000.0;
    }
};

int main() {
    Distance d(2500);
    float km = d;                 // automatic conversion
    cout << "Distance in meters     : 2500 m" << endl;
    cout << "Distance in kilometers : " << km << " km" << endl;
    return 0;
}
