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

// Topic: If Else

int main() {
    int n {
    };
    cout << "Enter integer: ";
    if(!(cin >> n))return 1;
    if(n > 0)cout << "Positive\n";
    else if(n < 0)cout << "Negative\n";
    else cout << "Zero\n";
}
