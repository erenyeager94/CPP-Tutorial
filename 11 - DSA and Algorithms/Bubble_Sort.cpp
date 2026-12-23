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

// Topic: Bubble Sort

int main() {
    vector < int > a {
        5, 1, 4, 2, 8
    };
    for(size_t i = 0; i < a.size(); ++i) {
        bool changed = false;
        for(size_t j = 0; j + 1 < a.size() - i; ++j)if(a[j] > a[j + 1]) {
            swap(a[j], a[j + 1]);
            changed = true;
        }
        if(!changed)break;
    }
    for(int x:a)cout << x << ' ';
    cout << '\n';
}
