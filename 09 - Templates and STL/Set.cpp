// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <set>
using namespace std;

// Topic: Set
// Purpose: Demonstrate set in a small standalone C++ example.
// Concepts: templates, iterators and standard library containers.
int main() {
    set<int> values{4, 2, 4, 1, 3};
    for (int x : values)
        cout << x << ' ';
    cout << '\n';
}
