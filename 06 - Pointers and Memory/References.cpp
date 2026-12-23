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

// Topic: References

void bonus(int&score) {
    score += 10;
}
int main() {
    int score = 70;
    int&alias = score;
    bonus(alias);
    cout << score << '\n';
}
