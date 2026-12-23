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

// Topic: Iterators

int main() {
    vector < int > v {
        10, 20, 30, 40
    };
    for(auto it = v.begin(); it != v.end(); ++it)cout << * it << ' ';
    cout << '\n';
}
