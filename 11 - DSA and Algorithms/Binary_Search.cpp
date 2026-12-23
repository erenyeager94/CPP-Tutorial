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

// Topic: Binary Search

int main() {
    vector < int > a {
        2, 5, 8, 12, 16, 23
    };
    int target = 16;
    auto it = lower_bound(a.begin(), a.end(), target);
    if(it != a.end() && * it == target)cout << "Index " << it - a.begin() << '\n';
    else cout << "Not found\n";
}
