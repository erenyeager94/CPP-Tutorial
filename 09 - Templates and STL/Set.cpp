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

// Topic: Set

int main() {
    set < int > values {
        4, 2, 4, 1, 3
    };
    for(int x:values)cout << x << ' ';
    cout << '\n';
}
