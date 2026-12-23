// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: main
// Purpose: Demonstrate main in a small standalone C++ example.
// Concepts: classes, objects, functions, conditions and project structure.
int main() {
    cout << "Welcome to the C++ Final Game Project!\n1. Explore\n2. Instructions\nChoice: ";
    int c;
    if (!(cin >> c))
        return 1;
    if (c == 1)
        cout << "You explored and earned 10 points.\n";
    else if (c == 2)
        cout << "Choose 1 to explore.\n";
    else
        cout << "Unknown choice.\n";
}
