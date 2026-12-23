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

// Topic: Parameters

void profile(const string&name, int age = 18) {
    cout << name << " is " << age << " years old.\n";
}
int main() {
    profile("Aarav", 20);
    profile("Riya");
}
