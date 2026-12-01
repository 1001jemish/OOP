// Program 29: Write a C++ program to demonstrate pointers to derived classes by creating a base class Account and a derived class SavingAccount. Access the inherited data members and member functions using a derived class pointer.
#include <iostream>
using namespace std;

class Account {
protected:
    int accountNo;
    float balance;
public:
    void setAccount(int no, float bal) {
        accountNo = no;
        balance = bal;
    }
    void showAccount() {
        cout << "Account No : " << accountNo << endl;
        cout << "Balance    : " << balance << endl;
    }
};

class SavingAccount : public Account {
    float interestRate;
public:
    void setRate(float r) {
        interestRate = r;
    }
    void showInterest() {
        cout << "Interest Rate : " << interestRate << " %" << endl;
        cout << "Yearly Interest : " << balance * interestRate / 100 << endl;
    }
};

int main() {
    SavingAccount sa;
    SavingAccount *ptr = &sa;         // derived class pointer
    ptr->setAccount(90001, 25000);    // inherited function
    ptr->setRate(4.5);
    ptr->showAccount();               // inherited function
    ptr->showInterest();              // derived function
    return 0;
}
