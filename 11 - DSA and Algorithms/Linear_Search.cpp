// C++17 standalone learning example. Compile this file individually.
#include <cstddef>
#include <iostream>
#include <vector>
using namespace std;

// Topic: Linear Search
// Purpose: Demonstrate linear search in a small standalone C++ example.
// Concepts: data structures, searching, sorting, linked lists, stacks, queues and trees.
int main() {
    vector<int> a{14, 7, 21, 9, 30};
    int target = 21, index = -1;
    for (size_t i = 0; i < a.size(); ++i)
        if (a[i] == target) {
            index = int(i);
            break;
        }
    cout << "Found at " << index << '\n';
}
