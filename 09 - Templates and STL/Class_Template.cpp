// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: Class Template
// Purpose: Demonstrate class template in a small standalone C++ example.
// Concepts: templates, iterators and standard library containers.
template <class T> class Box {
    T value;

  public:
    Box(T v) : value(v) {}
    T get() const {
        return value;
    }
};
int main() {
    Box<int> a(42);
    Box<string> b("C++");
    cout << a.get() << ' ' << b.get() << '\n';
}
