// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: Parameters
// Purpose: Demonstrate parameters in a small standalone C++ example.
// Concepts: function declarations, parameters, return values, overloading, scope and recursion.
void profile(const string &name, int age = 18) {
    cout << name << " is " << age << " years old.\n";
}
int main() {
    profile("Aarav", 20);
    profile("Riya");
}
