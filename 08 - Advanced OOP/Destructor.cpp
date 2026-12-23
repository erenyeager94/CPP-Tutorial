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

// Topic: Destructor

class Demo {
    public:Demo() {
        cout << "Object created\n";
    }
    ~Demo() {
        cout << "Object destroyed at scope end\n";
    }
};
int main() {
    Demo d;
    cout << "Inside main\n";
}
