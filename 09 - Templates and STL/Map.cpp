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

// Topic: Map

int main() {
    map < string, int > scores {
        {
            "Aarav", 90
        }
        ,  {
            "Riya", 95
        }
    };
    scores["Kabir"] = 88;
    for(const auto&item:scores)cout << item.first << ": " << item.second << '\n';
}
