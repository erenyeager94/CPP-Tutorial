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

// Topic: For Loop

int main() {
    int sum = 0;
    for(int i = 1; i <= 10; ++i) {
        cout << i << ' ';
        sum += i;
    }
    cout << "\nSum: " << sum << '\n';
}
