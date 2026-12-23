// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Polymorphism
// Purpose: Demonstrate polymorphism in a small standalone C++ example.
// Concepts: constructors, destructors, inheritance, polymorphism and operator overloading.
class Animal {
  public:
    virtual void sound() const {
        cout << "Animal sound\n";
    }
    virtual ~Animal() = default;
};
class Cat : public Animal {
  public:
    void sound() const override {
        cout << "Meow\n";
    }
};
int main() {
    Cat c;
    Animal &a = c;
    a.sound();
}
