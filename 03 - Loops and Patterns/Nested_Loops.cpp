// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Nested Loops
// Purpose: Demonstrate nested loops in a small standalone C++ example.
// Concepts: for, while, do-while and nested loops.
int main() {
    for (int r = 1; r <= 4; ++r) {
        for (int c = 1; c <= 4; ++c)
            cout << r * c << '\t';
        cout << '\n';
    }
}
