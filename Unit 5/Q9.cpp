// Program 9: Modify Elements using Iterator: Write a C++ program to read integers in a vector and use iterator to multiply each element by 2 and display the modified vector.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, x;
    vector<int> v;
    cout << "Enter N: ";
    cin >> n;
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }

    vector<int>::iterator it;
    for (it = v.begin(); it != v.end(); ++it)
        *it = *it * 2;                        // modify the element through the iterator

    cout << "Modified vector: ";
    for (it = v.begin(); it != v.end(); ++it)
        cout << *it << " ";
    cout << endl;
    return 0;
}
