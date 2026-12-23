// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Star Patterns
// Purpose: Demonstrate star patterns in a small standalone C++ example.
// Concepts: for, while, do-while and nested loops.
int main() {
    for (int r = 1; r <= 5; ++r) {
        for (int c = 1; c <= r; ++c)
            cout << "* ";
        cout << '\n';
    }
}
