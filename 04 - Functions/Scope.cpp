// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Scope
// Purpose: Demonstrate scope in a small standalone C++ example.
// Concepts: function declarations, parameters, return values, overloading, scope and recursion.
int value = 100;
int main() {
    int value = 25;
    cout << "Local " << value << " Global " << ::value << '\n';
    {
        int value = 5;
        cout << "Block " << value << '\n';
    }
}
