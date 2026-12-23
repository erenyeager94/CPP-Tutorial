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

// Topic: Logical

int main() {
    int age = 19;
    bool hasId = true;
    cout << boolalpha << (age >= 18 && hasId) << '\n' << (age < 18 || hasId) << '\n' << !hasId << '\n';
}
