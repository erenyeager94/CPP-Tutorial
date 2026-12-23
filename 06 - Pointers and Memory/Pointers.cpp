// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Pointers
// Purpose: Demonstrate pointers in a small standalone C++ example.
// Concepts: pointers, references, dynamic memory and memory management.
int main() {
    int n = 42;
    int *p = &n;
    cout << n << ' ' << p << ' ' << *p << '\n';
    *p = 50;
    cout << n << '\n';
}
