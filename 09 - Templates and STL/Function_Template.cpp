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

// Topic: Function Template

template < class T > T maximum(T a, T b) {
    return a > b?a:b;
}
int main() {
    cout << maximum(10, 25) << ' ' << maximum(4.5, 2.3) << '\n';
}
