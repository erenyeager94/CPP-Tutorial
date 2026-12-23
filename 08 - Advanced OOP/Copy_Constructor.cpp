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

// Topic: Copy Constructor

class Number {
    int value;
    public:Number(int v):value(v) {
    }
    Number(const Number&n):value(n.value) {
        cout << "Copy constructor called\n";
    }
    void show()const {
        cout << value << '\n';
    }
};
int main() {
    Number a(42);
    Number b = a;
    b.show();
}
