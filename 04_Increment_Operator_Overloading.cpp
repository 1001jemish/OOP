/*
 * Question: Write a C++ program to create a class Number with a private
 * integer data member. Overload the ++ operator (both prefix and postfix) to
 * increment the value. (Hint: Return the updated object after increment.)
 */
#include <iostream>
using namespace std;

class Number {
    int value;
public:
    Number(int v = 0) { value = v; }

    Number operator++() {            // prefix  : ++n
        ++value;
        return *this;                // returns the updated object
    }
    Number operator++(int) {         // postfix : n++  (int is a dummy parameter)
        Number old = *this;
        value++;
        return old;                  // returns the old value, object itself is updated
    }
    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    int v;
    cout << "Enter initial value: ";
    cin >> v;
    Number n(v);
    cout << "Initial value : ";
    n.display();

    Number a = ++n;                  // prefix
    cout << "After prefix  ++n : n -> ";
    n.display();
    cout << "                    a -> ";
    a.display();

    Number b = n++;                  // postfix
    cout << "After postfix n++ : n -> ";
    n.display();
    cout << "                    b -> ";
    b.display();
    return 0;
}
