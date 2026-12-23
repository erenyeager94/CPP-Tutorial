// C++17 standalone learning example. Compile this file individually.
#include <algorithm>
#include <cstddef>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

// Topic: Bubble Sort
// Purpose: Demonstrate bubble sort in a small standalone C++ example.
// Concepts: data structures, searching, sorting, linked lists, stacks, queues and trees.
int main() {
    vector<int> a{5, 1, 4, 2, 8};
    for (size_t i = 0; i < a.size(); ++i) {
        bool changed = false;
        for (size_t j = 0; j + 1 < a.size() - i; ++j)
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                changed = true;
            }
        if (!changed)
            break;
    }
    for (int x : a)
        cout << x << ' ';
    cout << '\n';
}
