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

// Topic: main

int main() {
    cout << "Welcome to the C++ Final Game Project!\n1. Explore\n2. Instructions\nChoice: ";
    int c;
    if(!(cin >> c))return 1;
    if(c == 1)cout << "You explored and earned 10 points.\n";
    else if(c == 2)cout << "Choose 1 to explore.\n";
    else cout << "Unknown choice.\n";
}
