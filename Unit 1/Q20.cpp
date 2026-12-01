/*20. Write a program to create a class Book with bookId, title and price. Use parameterized constructor to initialize values and a member function to display book details.
Hint: Add a function like display() inside the class.*/

#include <iostream>
using namespace std;
 
class Book {
private:
    int bookId;
    string title;
    double price;
 
public:
    Book(int id, string t, double p) {
        bookId = id;
        title = t;
        price = p;
    }
 
    void display() {
        cout << "Book ID: " << bookId << ", Title: " << title << ", Price: " << price << endl;
    }
};
 
int main() {
    int id;
    string title;
    double price;
 
    cout << "Enter book ID: ";
    cin >> id;
    cin.ignore();
    cout << "Enter book title: ";
    getline(cin, title);
    cout << "Enter book price: ";
    cin >> price;
 
    Book b(id, title, price);
    b.display();
    return 0;
}
