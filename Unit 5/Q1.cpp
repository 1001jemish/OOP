// Program 1: Using STL Algorithm (sort): Write a C++ program to read 10 integers in a vector and use STL sort() algorithm to arrange them in ascending order and display the sorted list.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v(10);
    cout << "Enter 10 integers: ";
    for (int i = 0; i < 10; i++)
        cin >> v[i];

    sort(v.begin(), v.end());                 // ascending order

    cout << "Sorted list: ";
    for (int x : v)
        cout << x << " ";
    cout << endl;
    return 0;
}
