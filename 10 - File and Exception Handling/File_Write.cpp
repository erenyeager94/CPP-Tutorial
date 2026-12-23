// C++17 standalone learning example. Compile this file individually.
#include <fstream>
#include <iostream>
using namespace std;

// Topic: File Write
// Purpose: Demonstrate file write in a small standalone C++ example.
// Concepts: file streams, exceptions, try, throw and catch.
int main() {
    ofstream out("notes.txt");
    if (!out)
        return 1;
    out << "First saved line\nSecond saved line\n";
    cout << "Data written\n";
}
