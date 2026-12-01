// Program 7: Swap Elements using STL Algorithm: Write a C++ program to read integers in a vector and use swap() algorithm to swap the elements of two ranges (first half and second half) and display the result.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter N (even number): ";
    cin >> n;
    vector<int> v(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++)
        cin >> v[i];

    cout << "Before swap : ";
    for (int x : v) cout << x << " ";
    cout << endl;

    // swap first half with second half
    swap_ranges(v.begin(), v.begin() + n / 2, v.begin() + n / 2);

    cout << "After swap  : ";
    for (int x : v) cout << x << " ";
    cout << endl;
    return 0;
}
