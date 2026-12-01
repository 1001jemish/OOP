/*
 * Question: Write a program to create a class Book with bookId, title and
 * price. Use parameterized constructor to initialize values and a member
 * function to display book details. (Hint: Add a function like display()
 * inside the class.)
 */
#include <iostream>
#include <string>
using namespace std;

class Book {
    int bookId;
    string title;
    float price;
public:
    Book(int id, string t, float p) {
        bookId = id;
        title = t;
        price = p;
    }
    void display() {
        cout << "Book ID : " << bookId << endl;
        cout << "Title   : " << title << endl;
        cout << "Price   : " << price << endl;
    }
};

int main() {
    int id;
    string t;
    float p;
    cout << "Enter book ID: ";
    cin >> id;
    cout << "Enter title: ";
    getline(cin >> ws, t);
    cout << "Enter price: ";
    cin >> p;

    Book b(id, t, p);
    cout << endl;
    b.display();
    return 0;
}
