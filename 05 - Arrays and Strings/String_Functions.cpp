// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: String Functions
// Purpose: Demonstrate string functions in a small standalone C++ example.
// Concepts: arrays, indexing, searching, sorting and string operations.
int main() {
    string s = "C++ Programming";
    cout << s.size() << ' ' << s.substr(4, 11) << ' ' << s.at(0) << '\n';
    s.replace(0, 3, "Modern C++");
    cout << s << '\n';
}
