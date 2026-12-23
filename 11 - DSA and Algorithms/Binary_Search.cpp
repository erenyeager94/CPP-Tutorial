// C++17 standalone learning example. Compile this file individually.
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

// Topic: Binary Search
// Purpose: Demonstrate binary search in a small standalone C++ example.
// Concepts: data structures, searching, sorting, linked lists, stacks, queues and trees.
int main() {
    vector<int> a{2, 5, 8, 12, 16, 23};
    int target = 16;
    auto it = lower_bound(a.begin(), a.end(), target);
    if (it != a.end() && *it == target)
        cout << "Index " << it - a.begin() << '\n';
    else
        cout << "Not found\n";
}
