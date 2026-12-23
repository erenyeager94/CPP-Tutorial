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

// Topic: Queue

int main() {
    queue < string > q;
    q.push("Read");
    q.push("Practice");
    q.push("Review");
    while(!q.empty()) {
        cout << q.front() << '\n';
        q.pop();
    }
}
