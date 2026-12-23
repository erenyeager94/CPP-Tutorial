// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Calculator
// Purpose: Demonstrate calculator in a small standalone C++ example.
// Concepts: problem solving, input validation and combining C++ concepts.
int main() {
    double a, b;
    char op;
    cout << "Example 12 + 3: ";
    if (!(cin >> a >> op >> b))
        return 1;
    switch (op) {
    case '+':
        cout << a + b;
        break;
    case '-':
        cout << a - b;
        break;
    case '*':
        cout << a * b;
        break;
    case '/':
        if (b == 0) {
            cerr << "Cannot divide by zero\n";
            return 1;
        }
        cout << a / b;
        break;
    default:
        cerr << "Unknown operator\n";
        return 1;
    }
    cout << '\n';
}
