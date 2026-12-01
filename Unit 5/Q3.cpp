// Program 3: Reverse a List using STL Algorithm: Write a C++ program to read N integers in a list and use reverse() algorithm to reverse the order of elements and display the list.
#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

int main() {
    int n, x;
    list<int> l;
    cout << "Enter N: ";
    cin >> n;
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        l.push_back(x);
    }

    cout << "Original list: ";
    for (int v : l) cout << v << " ";
    cout << endl;

    reverse(l.begin(), l.end());

    cout << "Reversed list: ";
    for (int v : l) cout << v << " ";
    cout << endl;
    return 0;
}
