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

// Topic: Class Template

template < class T > class Box {
    T value;
    public:Box(T v):value(v) {
    }
    T get()const {
        return value;
    }
};
int main() {
    Box < int > a(42);
    Box < string > b("C++");
    cout << a.get() << ' ' << b.get() << '\n';
}
