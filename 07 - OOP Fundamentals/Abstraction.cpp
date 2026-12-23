// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Abstraction
// Purpose: Demonstrate abstraction in a small standalone C++ example.
// Concepts: classes, objects, encapsulation, abstraction and access control.
class Shape {
  public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};
class Circle : public Shape {
    double r;

  public:
    Circle(double x) : r(x) {}
    double area() const override {
        return 3.14159 * r * r;
    }
};
int main() {
    Circle c(3);
    cout << c.area() << '\n';
}
