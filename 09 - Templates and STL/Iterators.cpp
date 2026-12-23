// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <vector>
using namespace std;

// Topic: Iterators
// Purpose: Demonstrate iterators in a small standalone C++ example.
// Concepts: templates, iterators and standard library containers.
int main() {
    vector<int> v{10, 20, 30, 40};
    for (auto it = v.begin(); it != v.end(); ++it)
        cout << *it << ' ';
    cout << '\n';
}
