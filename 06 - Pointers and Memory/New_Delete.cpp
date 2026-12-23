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

// Topic: New Delete

int main() {
    int * score = new int(95);
    cout << * score << '\n';
    delete score;
    score = nullptr;
    cout << "Memory released\n";
}
