/*
 * Question: Write a C++ program to create a class BankAccount with private
 * data members accountNo and balance. Provide member functions to deposit and
 * withdraw amount. Display the final balance.
 */
#include <iostream>
using namespace std;

class BankAccount {
    int accountNo;
    float balance;
public:
    BankAccount(int no, float bal) {
        accountNo = no;
        balance = bal;
    }
    void deposit(float amount) {
        balance = balance + amount;
        cout << "Deposited : " << amount << endl;
    }
    void withdraw(float amount) {
        if (amount > balance)
            cout << "Insufficient balance! Cannot withdraw " << amount << endl;
        else {
            balance = balance - amount;
            cout << "Withdrawn : " << amount << endl;
        }
    }
    void display() {
        cout << "Account No    : " << accountNo << endl;
        cout << "Final Balance : " << balance << endl;
    }
};

int main() {
    int no;
    float bal, amt;
    cout << "Enter account number: ";
    cin >> no;
    cout << "Enter opening balance: ";
    cin >> bal;
    BankAccount acc(no, bal);

    cout << "Enter amount to deposit: ";
    cin >> amt;
    acc.deposit(amt);

    cout << "Enter amount to withdraw: ";
    cin >> amt;
    acc.withdraw(amt);

    cout << "Enter another amount to withdraw: ";
    cin >> amt;
    acc.withdraw(amt);

    cout << endl;
    acc.display();
    return 0;
}
