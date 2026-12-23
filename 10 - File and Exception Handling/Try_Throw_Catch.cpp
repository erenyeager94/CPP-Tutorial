// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <stdexcept>
using namespace std;

// Topic: Try Throw Catch
// Purpose: Demonstrate try throw catch in a small standalone C++ example.
// Concepts: file streams, exceptions, try, throw and catch.
int main() {
    int age{};
    cout << "Age: ";
    if (!(cin >> age))
        return 1;
    try {
        if (age < 0)
            throw invalid_argument("Age cannot be negative");
        cout << "Accepted: " << age << '\n';
    } catch (const invalid_argument &e) {
        cerr << e.what() << '\n';
    }
}
