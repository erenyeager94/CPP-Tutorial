// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Friend Function
// Purpose: Demonstrate friend function in a small standalone C++ example.
// Concepts: constructors, destructors, inheritance, polymorphism and operator overloading.
class Box {
    int width;

  public:
    Box(int w) : width(w) {}
    friend void show(const Box &);
};
void show(const Box &b) {
    cout << "Width: " << b.width << '\n';
}
int main() {
    Box b(12);
    show(b);
}
