// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: Constructor
// Purpose: Demonstrate constructor in a small standalone C++ example.
// Concepts: constructors, destructors, inheritance, polymorphism and operator overloading.
class Book {
    string title;

  public:
    Book(const string &t) : title(t) {}
    void show() const {
        cout << title << '\n';
    }
};
int main() {
    Book b("Learning C++");
    b.show();
}
