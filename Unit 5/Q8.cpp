// Program 8: Using Iterators to Traverse a Container: Write a C++ program to read strings in a vector and use iterator to traverse and display all elements.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n;
    string s;
    vector<string> v;
    cout << "How many strings? ";
    cin >> n;
    cout << "Enter " << n << " strings: ";
    for (int i = 0; i < n; i++) {
        cin >> s;
        v.push_back(s);
    }

    cout << "Elements of vector: ";
    vector<string>::iterator it;
    for (it = v.begin(); it != v.end(); ++it)
        cout << *it << " ";
    cout << endl;
    return 0;
}
