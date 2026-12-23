// C++17 standalone learning example. Compile this file individually.
#include <fstream>
#include <iostream>
using namespace std;

// Topic: File Handling
// Purpose: Demonstrate file handling in a small standalone C++ example.
// Concepts: file streams, exceptions, try, throw and catch.
int main() {
    ofstream out("notes.txt");
    if (!out) {
        cerr << "Cannot open file\n";
        return 1;
    }
    out << "C++ file handling example\n";
    cout << "Wrote notes.txt\n";
}
