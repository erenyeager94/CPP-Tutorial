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

// Topic: Stack DSA

class SimpleStack {
    int a[5] {
    }
    , top = - 1;
    public:bool push(int x) {
        if(top == 4)return false;
        a[++top] = x;
        return true;
    }
    bool pop(int&x) {
        if(top < 0)return false;
        x = a[top--];
        return true;
    }
};
int main() {
    SimpleStack s;
    s.push(10);
    s.push(20);
    int x;
    while(s.pop(x))cout << x << ' ';
    cout << '\n';
}
