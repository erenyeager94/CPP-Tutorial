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

// Topic: Nested Loops

int main() {
    for(int r = 1; r <= 4; ++r) {
        for(int c = 1; c <= 4; ++c)cout << r * c << '\t';
        cout << '\n';
    }
}
