/*18. Write a program to create a class BankAccount with balance as data member. Use constructors to initialize balance and a destructor to display the final balance before object destruction.
Hint: Use both constructor and destructor.*/

#include <iostream>
using namespace std;
 
class BankAccount {
private:
    double balance;
 
public:
    BankAccount(double bal) {
        balance = bal;
        cout << "Account created with balance: " << balance << endl;
    }
 
    ~BankAccount() {
        cout << "Final balance before destruction: " << balance << endl;
        cout << "Account destroyed." << endl;
    }
};
 
int main() {
    double bal;
    cout << "Enter initial balance: ";
    cin >> bal;
 
    BankAccount acc(bal);
    cout << "Using account..." << endl;
    return 0;   // destructor runs automatically
}
