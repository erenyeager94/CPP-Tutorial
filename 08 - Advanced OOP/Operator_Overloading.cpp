// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Operator Overloading
// Purpose: Demonstrate operator overloading in a small standalone C++ example.
// Concepts: constructors, destructors, inheritance, polymorphism and operator overloading.
class Point {
  public:
    int x, y;
    Point(int a, int b) : x(a), y(b) {}
    Point operator+(const Point &p) const {
        return {x + p.x, y + p.y};
    }
};
int main() {
    Point a(2, 3), b(4, 5), c = a + b;
    cout << c.x << ',' << c.y << '\n';
}
