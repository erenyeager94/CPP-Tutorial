// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Recursion
// Purpose: Demonstrate recursion in a small standalone C++ example.
// Concepts: function declarations, parameters, return values, overloading, scope and recursion.
long long factorial(int n) {
    return n <= 1 ? 1 : n * factorial(n - 1);
}
int main() {
    cout << "5! = " << factorial(5) << '\n';
}
