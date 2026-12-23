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

// Topic: Recursion

long long factorial(int n) {
    return n <= 1?1:n * factorial(n - 1);
}
int main() {
    cout << "5! = " << factorial(5) << '\n';
}
