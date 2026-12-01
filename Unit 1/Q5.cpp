/*5. Write a C++ program to create a class Date with private data members day, month and year. Provide a member function to check whether the date is valid or not.
Hint: Consider leap year while checking the date.*/

#include <iostream>
using namespace std;
 
class Date {
private:
    int day, month, year;
 
public:
    Date(int d, int m, int y) {
        day = d;
        month = m;
        year = y;
    }
 
    bool isLeapYear() {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }
 
    bool isValidDate() {
        if (month < 1 || month > 12) return false;
 
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if (isLeapYear()) daysInMonth[1] = 29;
 
        if (day < 1 || day > daysInMonth[month - 1]) return false;
        return true;
    }
};
 
int main() {
    int d, m, y;
    cout << "Enter day: ";
    cin >> d;
    cout << "Enter month: ";
    cin >> m;
    cout << "Enter year: ";
    cin >> y;
 
    Date dt(d, m, y);
    cout << (dt.isValidDate() ? "Valid Date" : "Invalid Date") << endl;
    return 0;
}
