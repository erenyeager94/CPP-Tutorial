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

// Topic: Pointers

int main() {
    int n = 42;
    int * p = &n;
    cout << n << ' ' << p << ' ' << * p << '\n';
    * p = 50;
    cout << n << '\n';
}
