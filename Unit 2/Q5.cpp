// Program 5: Create a base class Number with one private and one protected data member. Derive a class Display from Number and show which members can and cannot be accessed.
#include <iostream>
using namespace std;

class Number {
private:
    int privateData;
protected:
    int protectedData;
public:
    Number() {
        privateData = 10;
        protectedData = 20;
    }
    int getPrivate() { return privateData; }   // access private via public function
};

class Display : public Number {
public:
    void show() {
        cout << "Protected member accessed directly : " << protectedData << endl;
        // cout << privateData;   // ERROR: private member of Number is NOT accessible here
        cout << "Private member NOT accessible directly in derived class." << endl;
        cout << "Private member via public getter   : " << getPrivate() << endl;
    }
};

int main() {
    Display d;
    d.show();
    return 0;
}
