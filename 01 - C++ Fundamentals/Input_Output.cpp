// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: Input Output
// Purpose: Demonstrate input output in a small standalone C++ example.
// Concepts: headers, comments, constants, variables, data types, input and output.
int main() {
    string name;
    int age{};
    cout << "Name: ";
    getline(cin, name);
    cout << "Age: ";
    if (!(cin >> age))
        return 1;
    cout << "Hello " << name << ", age " << age << '\n';
}
