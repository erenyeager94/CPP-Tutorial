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

// Topic: Do While

int main() {
    int n {
    };
    do {
        cout << "Positive number (0 exits): ";
        if(!(cin >> n))return 1;
        if(n > 0)cout << "Square: " << n * n << '\n';
    }
    while(n != 0);
}
