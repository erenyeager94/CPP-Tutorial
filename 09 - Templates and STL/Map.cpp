// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <map>
#include <string>
#include <utility>
using namespace std;

// Topic: Map
// Purpose: Demonstrate map in a small standalone C++ example.
// Concepts: templates, iterators and standard library containers.
int main() {
    map<string, int> scores{{"Aarav", 90}, {"Riya", 95}};
    scores["Kabir"] = 88;
    for (const auto &item : scores)
        cout << item.first << ": " << item.second << '\n';
}
