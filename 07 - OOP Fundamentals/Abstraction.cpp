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

// Topic: Abstraction

class Shape {
    public:virtual double area()const = 0;
    virtual~Shape() = default;
};
class Circle:public Shape {
    double r;
    public:Circle(double x):r(x) {
    }
    double area()const override {
        return 3.14159 * r * r;
    }
};
int main() {
    Circle c(3);
    cout << c.area() << '\n';
}
