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

// Topic: Dynamic Memory

int main() {
    auto values = make_unique < int[] > (3);
    for(int i = 0; i < 3; ++i)values[i] = (i + 1) * 10;
    for(int i = 0; i < 3; ++i)cout << values[i] << ' ';
    cout << '\n';
}
