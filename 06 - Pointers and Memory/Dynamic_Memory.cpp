// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <memory>
using namespace std;

// Topic: Dynamic Memory
// Purpose: Demonstrate dynamic memory in a small standalone C++ example.
// Concepts: pointers, references, dynamic memory and memory management.
int main() {
    auto values = make_unique<int[]>(3);
    for (int i = 0; i < 3; ++i)
        values[i] = (i + 1) * 10;
    for (int i = 0; i < 3; ++i)
        cout << values[i] << ' ';
    cout << '\n';
}
