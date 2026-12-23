// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Array Search
// Purpose: Demonstrate array search in a small standalone C++ example.
// Concepts: arrays, indexing, searching, sorting and string operations.
int main() {
    int a[] = {12, 7, 25, 9, 18}, target = 9, index = -1;
    for (int i = 0; i < 5; ++i)
        if (a[i] == target) {
            index = i;
            break;
        }
    cout << "Index: " << index << '\n';
}
