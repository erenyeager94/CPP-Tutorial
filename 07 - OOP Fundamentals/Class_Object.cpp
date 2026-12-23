// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: Class Object
// Purpose: Demonstrate class object in a small standalone C++ example.
// Concepts: classes, objects, encapsulation, abstraction and access control.
class Student {
  public:
    string name;
    int roll{};
    void show() const {
        cout << name << " roll " << roll << '\n';
    }
};
int main() {
    Student s;
    s.name = "Aarav";
    s.roll = 101;
    s.show();
}
