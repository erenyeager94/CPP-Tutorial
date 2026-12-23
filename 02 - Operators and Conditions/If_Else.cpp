// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: If Else
// Purpose: Demonstrate if else in a small standalone C++ example.
// Concepts: operators, expressions, Boolean logic, if-else and switch.
int main() {
    int n{};
    cout << "Enter integer: ";
    if (!(cin >> n))
        return 1;
    if (n > 0)
        cout << "Positive\n";
    else if (n < 0)
        cout << "Negative\n";
    else
        cout << "Zero\n";
}
