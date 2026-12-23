// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: For Loop
// Purpose: Demonstrate for loop in a small standalone C++ example.
// Concepts: for, while, do-while and nested loops.
int main() {
    int sum = 0;
    for (int i = 1; i <= 10; ++i) {
        cout << i << ' ';
        sum += i;
    }
    cout << "\nSum: " << sum << '\n';
}
