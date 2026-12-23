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

// Topic: Selection Sort

int main() {
    vector < int > a {
        64, 25, 12, 22, 11
    };
    for(size_t i = 0; i < a.size(); ++i) {
        size_t m = i;
        for(size_t j = i + 1; j < a.size(); ++j)if(a[j] < a[m])m = j;
        swap(a[i], a[m]);
    }
    for(int x:a)cout << x << ' ';
    cout << '\n';
}
