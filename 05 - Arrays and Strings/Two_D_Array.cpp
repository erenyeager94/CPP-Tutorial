// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Two D Array
// Purpose: Demonstrate two d array in a small standalone C++ example.
// Concepts: arrays, indexing, searching, sorting and string operations.
int main() {
    int m[2][3] = {{1, 2, 3}, {4, 5, 6}};
    for (auto &row : m) {
        for (int x : row)
            cout << x << ' ';
        cout << '\n';
    }
}
