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

// Topic: Scope

int value = 100;
int main() {
    int value = 25;
    cout << "Local " << value << " Global " << ::value << '\n';
    {
        int value = 5;
        cout << "Block " << value << '\n';
    }
}
