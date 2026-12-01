/*
 * Question: Write a C++ program to create a class Date with private data
 * members day, month and year. Provide a member function to check whether the
 * date is valid or not. (Hint: Consider leap year while checking the date.)
 */
#include <iostream>
using namespace std;

class Date {
    int day, month, year;
    bool isLeap() {
        return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
    }
public:
    Date(int d, int m, int y) {
        day = d;
        month = m;
        year = y;
    }
    bool isValid() {
        if (year < 1 || month < 1 || month > 12 || day < 1)
            return false;
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if (isLeap())
            daysInMonth[1] = 29;         // February in a leap year
        return day <= daysInMonth[month - 1];
    }
    void display() {
        cout << day << "/" << month << "/" << year;
    }
};

int main() {
    int n, dd, mm, yy;
    cout << "How many dates do you want to check? ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Enter date " << i + 1 << " (day month year): ";
        cin >> dd >> mm >> yy;
        Date d(dd, mm, yy);
        cout << "  ";
        d.display();
        cout << (d.isValid() ? "  -> Valid date" : "  -> Invalid date") << endl;
    }
    return 0;
}
