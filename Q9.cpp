// Program 9: Write a C++ program to demonstrate error handling in file operations by creating a class Account containing account number and balance. Display an appropriate error message if the file cannot be opened for reading or writing. (Hint: Use the fail() or is_open() member function.)
#include <iostream>
#include <fstream>
using namespace std;

class Account {
    int accountNo;
    float balance;
public:
    Account(int a = 0, float b = 0) {
        accountNo = a;
        balance = b;
    }
    void writeToFile(const char *filename) {
        ofstream fout(filename);
        if (!fout.is_open()) {
            cout << "Error: cannot open '" << filename << "' for writing." << endl;
            return;
        }
        fout << accountNo << " " << balance << endl;
        fout.close();
        cout << "Account saved to '" << filename << "'." << endl;
    }
    void readFromFile(const char *filename) {
        ifstream fin(filename);
        if (fin.fail()) {
            cout << "Error: cannot open '" << filename << "' for reading." << endl;
            return;
        }
        fin >> accountNo >> balance;
        fin.close();
        cout << "Account No : " << accountNo << ", Balance : " << balance << endl;
    }
};

int main() {
    Account a(90001, 25000.5);

    cout << "1) Writing to a valid file:" << endl;
    a.writeToFile("account.txt");

    cout << "2) Reading from the same file:" << endl;
    a.readFromFile("account.txt");

    cout << "3) Reading a file that does not exist:" << endl;
    a.readFromFile("missing_file.txt");

    cout << "4) Writing to an invalid folder:" << endl;
    a.writeToFile("no_such_folder/account.txt");
    return 0;
}
