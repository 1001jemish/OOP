// Program 5: Write a C++ program to demonstrate opening and closing files by creating a class Book containing book ID, book name, and price. Write the details into a file and then read them back after reopening the file.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Book {
    int bookId;
    string bookName;
    float price;
public:
    Book(int id = 0, string n = "", float p = 0) {
        bookId = id;
        bookName = n;
        price = p;
    }
    void writeTo(ofstream &fout) {
        fout << bookId << " " << bookName << " " << price << endl;
    }
    bool readFrom(ifstream &fin) {
        return (fin >> bookId >> bookName >> price) ? true : false;
    }
    void display() {
        cout << "Book ID : " << bookId << ", Name : " << bookName
             << ", Price : " << price << endl;
    }
};

int main() {
    // Step 1: open file for writing
    ofstream fout("book.txt");
    Book b1(1, "C++_Primer", 550.5), b2(2, "Data_Structures", 420);
    b1.writeTo(fout);
    b2.writeTo(fout);
    fout.close();                               // close the file
    cout << "Data written and file closed." << endl;

    // Step 2: reopen the same file for reading
    ifstream fin("book.txt");
    cout << "File reopened. Reading data back:" << endl;
    Book b;
    while (b.readFrom(fin))
        b.display();
    fin.close();                                // close again
    cout << "File closed." << endl;
    return 0;
}
