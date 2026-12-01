/*8. Write a C++ program to demonstrate pointers to members. Create a class Book with data members title and price and a member function display(). Use pointer to data members and pointer to member function to access and call them.
Hint: Use .* to access data members and ->* to call member function.*/

#include <iostream>
using namespace std;
 
class Book {
public:
    string title;
    double price;
 
    void display() {
        cout << "Title: " << title << ", Price: " << price << endl;
    }
};
 
int main() {
    Book b1;
    cout << "Enter book title: ";
    getline(cin, b1.title);
    cout << "Enter book price: ";
    cin >> b1.price;
 
    // Pointer to data member
    string Book::*titlePtr = &Book::title;
    cout << "Accessing title via pointer to data member: " << b1.*titlePtr << endl;
 
    // Pointer to member function
    void (Book::*funcPtr)() = &Book::display;
 
    // Pointer to object
    Book* bptr = &b1;
    (bptr->*funcPtr)();   // calling member function via object pointer
 
    return 0;
}
