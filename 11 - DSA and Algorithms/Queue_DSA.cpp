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

// Topic: Queue DSA

class SimpleQueue {
    int a[5] {
    }
    , f = 0, r = 0, n = 0;
    public:bool push(int x) {
        if(n == 5)return false;
        a[r] = x;
        r = (r + 1)%5;
        ++n;
        return true;
    }
    bool pop(int&x) {
        if(!n)return false;
        x = a[f];
        f = (f + 1)%5;
        --n;
        return true;
    }
};
int main() {
    SimpleQueue q;
    q.push(10);
    q.push(20);
    int x;
    while(q.pop(x))cout << x << ' ';
    cout << '\n';
}
