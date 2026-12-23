// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Inheritance
// Purpose: Demonstrate inheritance in a small standalone C++ example.
// Concepts: constructors, destructors, inheritance, polymorphism and operator overloading.
class Person {
  public:
    void speak() const {
        cout << "Person speaks\n";
    }
};
class Student : public Person {
  public:
    void study() const {
        cout << "Student studies\n";
    }
};
int main() {
    Student s;
    s.speak();
    s.study();
}
