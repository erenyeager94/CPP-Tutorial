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

// Topic: Try Throw Catch

int main() {
    int age {
    };
    cout << "Age: ";
    if(!(cin >> age))return 1;
    try {
        if(age < 0)throw invalid_argument("Age cannot be negative");
        cout << "Accepted: " << age << '\n';
    }
    catch(const invalid_argument&e) {
        cerr << e.what() << '\n';
    }
}
