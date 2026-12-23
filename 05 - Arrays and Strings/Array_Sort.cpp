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

// Topic: Array Sort

int main() {
    int a[] =  {
        9, 3, 7, 1, 5
    };
    sort(begin(a), end(a));
    for(int x:a)cout << x << ' ';
    cout << '\n';
}
