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

// Topic: Friend Function

class Box {
    int width;
    public:Box(int w):width(w) {
    }
    friend void show(const Box&);
};
void show(const Box&b) {
    cout << "Width: " << b.width << '\n';
}
int main() {
    Box b(12);
    show(b);
}
