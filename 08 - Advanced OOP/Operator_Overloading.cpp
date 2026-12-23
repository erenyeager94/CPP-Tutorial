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

// Topic: Operator Overloading

class Point {
    public:int x, y;
    Point(int a, int b):x(a), y(b) {
    }
    Point operator + (const Point&p)const {
        return {
            x + p.x, y + p.y
        };
    }
};
int main() {
    Point a(2, 3), b(4, 5), c = a + b;
    cout << c.x << ',' << c.y << '\n';
}
