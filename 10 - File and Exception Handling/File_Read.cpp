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

// Topic: File Read

int main() {
    ifstream in("notes.txt");
    if(!in) {
        cerr << "Run File_Write.cpp first\n";
        return 1;
    }
    string line;
    while(getline(in, line))cout << line << '\n';
}
