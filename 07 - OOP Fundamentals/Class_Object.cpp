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

// Topic: Class Object

class Student {
    public:string name;
    int roll {
    };
    void show()const {
        cout << name << " roll " << roll << '\n';
    }
};
int main() {
    Student s;
    s.name = "Aarav";
    s.roll = 101;
    s.show();
}
