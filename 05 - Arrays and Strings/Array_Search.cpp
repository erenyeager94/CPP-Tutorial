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

// Topic: Array Search

int main() {
    int a[] =  {
        12, 7, 25, 9, 18
    }
    , target = 9, index = - 1;
    for(int i = 0; i < 5; ++i)if(a[i] == target) {
        index = i;
        break;
    }
    cout << "Index: " << index << '\n';
}
