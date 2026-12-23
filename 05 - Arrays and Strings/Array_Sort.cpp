// C++17 standalone learning example. Compile this file individually.
#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <string>
#include <vector>
using namespace std;

// Topic: Array Sort
// Purpose: Demonstrate array sort in a small standalone C++ example.
// Concepts: arrays, indexing, searching, sorting and string operations.
int main() {
    int a[] = {9, 3, 7, 1, 5};
    sort(begin(a), end(a));
    for (int x : a)
        cout << x << ' ';
    cout << '\n';
}
