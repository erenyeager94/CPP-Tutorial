// C++17 standalone learning example. Compile this file individually.
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

// Topic: File Read
// Purpose: Demonstrate file read in a small standalone C++ example.
// Concepts: file streams, exceptions, try, throw and catch.
int main() {
    ifstream in("notes.txt");
    if (!in) {
        cerr << "Run File_Write.cpp first\n";
        return 1;
    }
    string line;
    while (getline(in, line))
        cout << line << '\n';
}
