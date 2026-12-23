// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Nested If
// Purpose: Demonstrate nested if in a small standalone C++ example.
// Concepts: operators, expressions, Boolean logic, if-else and switch.
int main() {
    int marks{};
    cout << "Marks (0-100): ";
    if (!(cin >> marks) || marks < 0 || marks > 100)
        return 1;
    if (marks >= 40) {
        if (marks >= 80)
            cout << "Excellent pass\n";
        else
            cout << "Pass\n";
    } else
        cout << "Try again\n";
}
