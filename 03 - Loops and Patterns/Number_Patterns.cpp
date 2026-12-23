// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Number Patterns
// Purpose: Demonstrate number patterns in a small standalone C++ example.
// Concepts: for, while, do-while and nested loops.
int main() {
    for (int r = 1; r <= 5; ++r) {
        for (int n = 1; n <= r; ++n)
            cout << n << ' ';
        cout << '\n';
    }
}
