// Program 8: Write a C++ program to create a user-defined manipulator named line() that prints a horizontal line. Use the manipulator to display the details of a class Product containing product ID, product name, and price. (Hint: Create a function returning ostream&.)
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// user-defined manipulator
ostream &line(ostream &out) {
    out << "\n------------------------------------\n";
    return out;
}

class Product {
    int productId;
    string productName;
    float price;
public:
    Product(int id, string n, float p) {
        productId = id;
        productName = n;
        price = p;
    }
    void display() {
        cout << line;
        cout << "Product ID   : " << productId;
        cout << line;
        cout << "Product Name : " << productName;
        cout << line;
        cout << "Price        : " << fixed << setprecision(2) << price;
        cout << line << endl;
    }
};

int main() {
    Product p1(501, "Keyboard", 799.5);
    Product p2(502, "Mouse", 349);
    p1.display();
    p2.display();
    return 0;
}
