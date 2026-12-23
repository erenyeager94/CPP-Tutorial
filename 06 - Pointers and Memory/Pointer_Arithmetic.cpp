// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Pointer Arithmetic
// Purpose: Demonstrate pointer arithmetic in a small standalone C++ example.
// Concepts: pointers, references, dynamic memory and memory management.
int main() {
    int a[] = {10, 20, 30};
    int *p = a;
    for (int i = 0; i < 3; ++i)
        cout << *(p + i) << ' ';
    cout << '\n';
}
