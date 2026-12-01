// Program 4: Count Occurrences using STL Algorithm: Write a C++ program to read a list of integers and use count() algorithm to count the number of occurrences of a given element.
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
    cout << "Enter element to count: ";
    cin >> key;

    int c = count(v.begin(), v.end(), key);
    cout << "Element " << key << " occurs " << c << " time(s)." << endl;
    return 0;
}
