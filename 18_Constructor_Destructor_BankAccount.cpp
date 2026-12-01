/*
 * Question: Write a program to create a class BankAccount with balance as data
 * member. Use constructors to initialize balance and a destructor to display
 * the final balance before object destruction. (Hint: Use both constructor and
 * destructor.)
 */
#include <iostream>
using namespace std;

class BankAccount {
    float balance;
public:
    BankAccount(float b) {
        balance = b;
        cout << "Account created with balance = " << balance << endl;
    }
    void deposit(float amt)  { balance += amt; }
    void withdraw(float amt) { balance -= amt; }
    ~BankAccount() {
        cout << "Account closing. Final balance = " << balance << endl;
    }
};

int main() {
    float b, dep, wd;
    cout << "Enter opening balance: ";
    cin >> b;
    BankAccount acc(b);
    cout << "Enter amount to deposit: ";
    cin >> dep;
    acc.deposit(dep);
    cout << "Enter amount to withdraw: ";
    cin >> wd;
    acc.withdraw(wd);
    cout << "Transactions completed." << endl;
    return 0;                             // destructor displays final balance
}
