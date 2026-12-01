// Program 3: Create a base class Vehicle with protected members vehicleNo and companyName. Derive a class Car from Vehicle and display the protected members.
#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    int vehicleNo;
    string companyName;
};

class Car : public Vehicle {
public:
    void setData(int no, string company) {
        vehicleNo = no;          // protected members are accessible here
        companyName = company;
    }
    void display() {
        cout << "Vehicle No   : " << vehicleNo << endl;
        cout << "Company Name : " << companyName << endl;
    }
};

int main() {
    Car c;
    c.setData(7788, "Tata Motors");
    c.display();
    return 0;
}
