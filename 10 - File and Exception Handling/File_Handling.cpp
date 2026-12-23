// C++17 standalone learning example. Compile this file individually.

#include <iostream>

#include <string>

#include <vector>

#include <algorithm>

#include <map>

#include <set>

#include <stack>

#include <queue>

#include <fstream>

#include <memory>

#include <random>

#include <stdexcept>

#include <utility>

using namespace std;

// Topic: File Handling

int main() {
    ofstream out("notes.txt");
    if(!out) {
        cerr << "Cannot open file\n";
        return 1;
    }
    out << "C++ file handling example\n";
    cout << "Wrote notes.txt\n";
}
