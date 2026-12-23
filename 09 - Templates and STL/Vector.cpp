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

// Topic: Vector

int main() {
    vector < int > v {
        10, 20, 30
    };
    v.push_back(40);
    v.erase(v.begin() + 1);
    for(int x:v)cout << x << ' ';
    cout << " size=" << v.size() << '\n';
}
