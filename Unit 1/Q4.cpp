/*4. Write a C++ program to create a class Number with a private integer data member. Overload the ++ operator (both prefix and postfix) to increment the value.
Hint: Return the updated object after increment.*/

#include <iostream>
using namespace std;
 
class Number {
private:
    int value;
 
public:
    Number(int v = 0) {
        value = v;
    }
 
    // Prefix ++
    Number operator++() {
        value++;
        return *this;
    }
 
    // Postfix ++
    Number operator++(int) {
        Number temp = *this;
        value++;
        return temp;
    }
 
    void display() {
        cout << "Value: " << value << endl;
    }
};
 
int main() {
    int val;
    cout << "Enter initial value: ";
    cin >> val;
 
    Number n(val);
    ++n;            // prefix
    n.display();
    n++;            // postfix
    n.display();
    return 0;
}
