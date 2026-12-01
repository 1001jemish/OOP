/*
 * Question: Write a C++ program to demonstrate pointers to members. Create a
 * class Book with data members title and price and a member function
 * display(). Use pointer to data members and pointer to member function to
 * access and call them. (Hint: Use .* to access data members and ->* to call
 * member function.)
 */
#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    float price;
    void display() {
        cout << "Title : " << title << ", Price : " << price << endl;
    }
};

int main() {
    Book b;
    Book *bp = &b;
    string t;
    float p;

    cout << "Enter book title: ";
    getline(cin >> ws, t);
    cout << "Enter book price: ";
    cin >> p;

    // pointers to data members
    string Book::*ptrTitle = &Book::title;
    float  Book::*ptrPrice = &Book::price;

    b.*ptrTitle = t;                          // .*  with an object
    bp->*ptrPrice = p;                        // ->* with an object pointer

    cout << endl;
    cout << "Using .* operator  : " << b.*ptrTitle << " costs " << b.*ptrPrice << endl;

    // pointer to member function
    void (Book::*ptrFunc)() = &Book::display;
    cout << "Calling display() using .*  : ";
    (b.*ptrFunc)();
    cout << "Calling display() using ->* : ";
    (bp->*ptrFunc)();
    return 0;
}
