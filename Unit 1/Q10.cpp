/*10. Write a C++ program to create a class Time with private data members hour, minute and second. Overload the == operator to compare two Time objects for equality.
Hint: Two times are equal if all three members are equal.*/

#include <iostream>
using namespace std;
 
class Time {
private:
    int hour, minute, second;
 
public:
    Time(int h, int m, int s) {
        hour = h;
        minute = m;
        second = s;
    }
 
    bool operator==(const Time& t) {
        return (hour == t.hour && minute == t.minute && second == t.second);
    }
};
 
int main() {
    int h1, m1, s1, h2, m2, s2;
 
    cout << "Enter first time (hour minute second): ";
    cin >> h1 >> m1 >> s1;
 
    cout << "Enter second time (hour minute second): ";
    cin >> h2 >> m2 >> s2;
 
    Time t1(h1, m1, s1);
    Time t2(h2, m2, s2);
 
    cout << (t1 == t2 ? "Times are equal" : "Times are not equal") << endl;
    return 0;
}
