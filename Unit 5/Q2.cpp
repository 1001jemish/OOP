// Program 2: Using STL Algorithm (search): Write a C++ program to read a list of integers in a vector and use find() algorithm to search for a given element. Display whether the element is found or not.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, key;
    cout << "How many integers? ";
    cin >> n;
    vector<int> v(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++)
        cin >> v[i];

    for (int t = 1; t <= 2; t++) {
        cout << "Enter element to search: ";
        cin >> key;
        vector<int>::iterator it = find(v.begin(), v.end(), key);
        if (it != v.end())
            cout << "Element " << key << " found at position " << (it - v.begin()) + 1 << endl;
        else
            cout << "Element " << key << " not found." << endl;
    }
    return 0;
}
