// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Function Template
// Purpose: Demonstrate function template in a small standalone C++ example.
// Concepts: templates, iterators and standard library containers.
template <class T> T maximum(T a, T b) {
    return a > b ? a : b;
}
int main() {
    cout << maximum(10, 25) << ' ' << maximum(4.5, 2.3) << '\n';
}
