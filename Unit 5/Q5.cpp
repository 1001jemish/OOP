// Program 5: Use of max_element() and min_element(): Write a C++ program to read N integers in a vector and use max_element() and min_element() to find and display the largest and smallest elements.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;
    vector<int> v(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++)
        cin >> v[i];

    cout << "Largest element  : " << *max_element(v.begin(), v.end()) << endl;
    cout << "Smallest element : " << *min_element(v.begin(), v.end()) << endl;
    return 0;
}
