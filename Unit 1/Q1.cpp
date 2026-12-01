/*1. Write a C++ program to create a class BankAccount with private data members accountNo and balance. Provide member functions to deposit and withdraw amount. Display the final balance.*/

#include <iostream>
using namespace std;
 
class BankAccount {
private:
    int accountNo;
    double balance;
 
public:
    BankAccount(int accNo, double bal) {
        accountNo = accNo;
        balance = bal;
    }
 
    void deposit(double amount) {
        balance += amount;
    }
 
    void withdraw(double amount) {
        if (amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient balance!" << endl;
    }
 
    void display() {
        cout << "Account No: " << accountNo << ", Final Balance: " << balance << endl;
    }
};
 
int main() {
    int accNo;
    double bal, depAmt, witAmt;
 
    cout << "Enter account number: ";
    cin >> accNo;
    cout << "Enter initial balance: ";
    cin >> bal;
 
    BankAccount acc(accNo, bal);
 
    cout << "Enter amount to deposit: ";
    cin >> depAmt;
    acc.deposit(depAmt);
 
    cout << "Enter amount to withdraw: ";
    cin >> witAmt;
    acc.withdraw(witAmt);
 
    acc.display();
    return 0;
}
