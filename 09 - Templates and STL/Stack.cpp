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

// Topic: Stack

int main() {
    stack < int > s;
    s.push(10);
    s.push(20);
    s.push(30);
    while(!s.empty()) {
        cout << s.top() << ' ';
        s.pop();
    }
    cout << '\n';
}
