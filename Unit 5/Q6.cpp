// Program 6: Copy Elements using STL Algorithm: Write a C++ program to copy elements from one vector to another using copy() algorithm and display both vectors.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;
    vector<int> v1(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++)
        cin >> v1[i];

    vector<int> v2(n);                        // destination must have enough space
    copy(v1.begin(), v1.end(), v2.begin());

    cout << "Vector 1 (source)      : ";
    for (int x : v1) cout << x << " ";
    cout << endl;
    cout << "Vector 2 (destination) : ";
    for (int x : v2) cout << x << " ";
    cout << endl;
    return 0;
}
