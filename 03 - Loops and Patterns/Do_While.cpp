// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Do While
// Purpose: Demonstrate do while in a small standalone C++ example.
// Concepts: for, while, do-while and nested loops.
int main() {
    int n{};
    do {
        cout << "Positive number (0 exits): ";
        if (!(cin >> n))
            return 1;
        if (n > 0)
            cout << "Square: " << n * n << '\n';
    } while (n != 0);
}
