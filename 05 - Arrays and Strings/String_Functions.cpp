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

// Topic: String Functions

int main() {
    string s = "C++ Programming";
    cout << s.size() << ' ' << s.substr(4, 11) << ' ' << s.at(0) << '\n';
    s.replace(0, 3, "Modern C++");
    cout << s << '\n';
}
