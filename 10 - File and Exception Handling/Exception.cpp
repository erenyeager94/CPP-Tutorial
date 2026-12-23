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

// Topic: Exception

int main() {
    try {
        int d = 0;
        if(d == 0)throw runtime_error("Division by zero");
        cout << 10 / d;
    }
    catch(const exception&e) {
        cerr << "Error: " << e.what() << '\n';
    }
}
