// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Function Overloading
// Purpose: Demonstrate function overloading in a small standalone C++ example.
// Concepts: function declarations, parameters, return values, overloading, scope and recursion.
int add(int a, int b) {
    return a + b;
}
double add(double a, double b) {
    return a + b;
}
int main() {
    cout << add(4, 6) << '\n' << add(2.5, 3.75) << '\n';
}
