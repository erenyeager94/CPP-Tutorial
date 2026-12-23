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

// Topic: Two D Array

int main() {
    int m[2][3] =  {
        {
            1, 2, 3
        }
        ,  {
            4, 5, 6
        }
    };
    for(auto&row:m) {
        for(int x:row)cout << x << ' ';
        cout << '\n';
    }
}
