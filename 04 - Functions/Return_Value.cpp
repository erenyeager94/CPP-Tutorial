// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Return Value
// Purpose: Demonstrate return value in a small standalone C++ example.
// Concepts: function declarations, parameters, return values, overloading, scope and recursion.
double area(double length, double width) {
    return length * width;
}
int main() {
    cout << "Area: " << area(8, 4.5) << '\n';
}
