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

// Topic: Return Value

double area(double length, double width) {
    return length * width;
}
int main() {
    cout << "Area: " << area(8, 4.5) << '\n';
}
