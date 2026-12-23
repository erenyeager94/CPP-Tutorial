// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <vector>
using namespace std;

// Topic: Vector
// Purpose: Demonstrate vector in a small standalone C++ example.
// Concepts: templates, iterators and standard library containers.
int main() {
    vector<int> v{10, 20, 30};
    v.push_back(40);
    v.erase(v.begin() + 1);
    for (int x : v)
        cout << x << ' ';
    cout << " size=" << v.size() << '\n';
}
