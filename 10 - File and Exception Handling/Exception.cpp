// C++17 standalone learning example. Compile this file individually.
#include <exception>
#include <iostream>
#include <stdexcept>
using namespace std;

// Topic: Exception
// Purpose: Demonstrate exception in a small standalone C++ example.
// Concepts: file streams, exceptions, try, throw and catch.
int main() {
    try {
        int d = 0;
        if (d == 0)
            throw runtime_error("Division by zero");
        cout << 10 / d;
    } catch (const exception &e) {
        cerr << "Error: " << e.what() << '\n';
    }
}
