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

// Topic: Linear Search

int main() {
    vector < int > a {
        14, 7, 21, 9, 30
    };
    int target = 21, index = - 1;
    for(size_t i = 0; i < a.size(); ++i)if(a[i] == target) {
        index = int(i);
        break;
    }
    cout << "Found at " << index << '\n';
}
