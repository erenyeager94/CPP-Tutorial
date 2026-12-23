// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: Strings
// Purpose: Demonstrate strings in a small standalone C++ example.
// Concepts: arrays, indexing, searching, sorting and string operations.
int main() {
    string a = "Hello", b = "World";
    string message = a + ", " + b + "!";
    cout << message << " length=" << message.length() << '\n';
}
