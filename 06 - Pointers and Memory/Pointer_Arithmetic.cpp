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

// Topic: Pointer Arithmetic

int main() {
    int a[] =  {
        10, 20, 30
    };
    int * p = a;
    for(int i = 0; i < 3; ++i)cout << * (p + i) << ' ';
    cout << '\n';
}
