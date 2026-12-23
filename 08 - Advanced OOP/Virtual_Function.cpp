// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Virtual Function
// Purpose: Demonstrate virtual function in a small standalone C++ example.
// Concepts: constructors, destructors, inheritance, polymorphism and operator overloading.
class Base {
  public:
    virtual void show() const {
        cout << "Base\n";
    }
    virtual ~Base() = default;
};
class Derived : public Base {
  public:
    void show() const override {
        cout << "Derived\n";
    }
};
int main() {
    Derived d;
    Base *p = &d;
    p->show();
}
