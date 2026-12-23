// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Switch
// Purpose: Demonstrate switch in a small standalone C++ example.
// Concepts: operators, expressions, Boolean logic, if-else and switch.
int main() {
    int choice{};
    cout << "1 Add  2 Subtract  3 Multiply: ";
    if (!(cin >> choice))
        return 1;
    switch (choice) {
    case 1:
        cout << "Addition\n";
        break;
    case 2:
        cout << "Subtraction\n";
        break;
    case 3:
        cout << "Multiplication\n";
        break;
    default:
        cout << "Invalid option\n";
    }
}
