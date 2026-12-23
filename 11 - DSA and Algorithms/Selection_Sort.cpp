// C++17 standalone learning example. Compile this file individually.
#include <algorithm>
#include <cstddef>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

// Topic: Selection Sort
// Purpose: Demonstrate selection sort in a small standalone C++ example.
// Concepts: data structures, searching, sorting, linked lists, stacks, queues and trees.
int main() {
    vector<int> a{64, 25, 12, 22, 11};
    for (size_t i = 0; i < a.size(); ++i) {
        size_t m = i;
        for (size_t j = i + 1; j < a.size(); ++j)
            if (a[j] < a[m])
                m = j;
        swap(a[i], a[m]);
    }
    for (int x : a)
        cout << x << ' ';
    cout << '\n';
}
