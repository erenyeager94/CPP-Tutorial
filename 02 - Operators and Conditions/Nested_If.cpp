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

// Topic: Nested If

int main() {
    int marks {
    };
    cout << "Marks (0-100): ";
    if(!(cin >> marks) || marks < 0 || marks > 100)return 1;
    if(marks >= 40) {
        if(marks >= 80)cout << "Excellent pass\n";
        else cout << "Pass\n";
    }
    else cout << "Try again\n";
}
