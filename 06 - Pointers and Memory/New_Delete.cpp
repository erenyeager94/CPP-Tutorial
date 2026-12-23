// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: New Delete
// Purpose: Demonstrate new delete in a small standalone C++ example.
// Concepts: pointers, references, dynamic memory and memory management.
int main() {
    int *score = new int(95);
    cout << *score << '\n';
    delete score;
    score = nullptr;
    cout << "Memory released\n";
}
