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

// Topic: Input Output

int main() {
    string name;
    int age {
    };
    cout << "Name: ";
    getline(cin, name);
    cout << "Age: ";
    if(!(cin >> age))return 1;
    cout << "Hello " << name << ", age " << age << '\n';
}
