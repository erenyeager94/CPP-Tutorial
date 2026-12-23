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

// Topic: Virtual Function

class Base {
    public:virtual void show()const {
        cout << "Base\n";
    }
    virtual~Base() = default;
};
class Derived:public Base {
    public:void show()const override {
        cout << "Derived\n";
    }
};
int main() {
    Derived d;
    Base * p = &d;
    p->show();
}
