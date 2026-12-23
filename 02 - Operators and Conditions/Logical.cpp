// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Logical
// Purpose: Demonstrate logical in a small standalone C++ example.
// Concepts: operators, expressions, Boolean logic, if-else and switch.
int main() {
    int age = 19;
    bool hasId = true;
    cout << boolalpha << (age >= 18 && hasId) << '\n'
         << (age < 18 || hasId) << '\n'
         << !hasId << '\n';
}
