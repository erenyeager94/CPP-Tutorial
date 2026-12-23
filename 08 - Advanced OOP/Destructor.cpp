// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Destructor
// Purpose: Demonstrate destructor in a small standalone C++ example.
// Concepts: constructors, destructors, inheritance, polymorphism and operator overloading.
class Demo {
  public:
    Demo() {
        cout << "Object created\n";
    }
    ~Demo() {
        cout << "Object destroyed at scope end\n";
    }
};
int main() {
    Demo d;
    cout << "Inside main\n";
}
