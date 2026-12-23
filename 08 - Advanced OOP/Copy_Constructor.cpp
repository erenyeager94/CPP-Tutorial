// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Copy Constructor
// Purpose: Demonstrate copy constructor in a small standalone C++ example.
// Concepts: constructors, destructors, inheritance, polymorphism and operator overloading.
class Number {
    int value;

  public:
    Number(int v) : value(v) {}
    Number(const Number &n) : value(n.value) {
        cout << "Copy constructor called\n";
    }
    void show() const {
        cout << value << '\n';
    }
};
int main() {
    Number a(42);
    Number b = a;
    b.show();
}
