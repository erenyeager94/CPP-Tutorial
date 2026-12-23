// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <stack>
using namespace std;

// Topic: Stack
// Purpose: Demonstrate stack in a small standalone C++ example.
// Concepts: templates, iterators and standard library containers.
int main() {
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    while (!s.empty()) {
        cout << s.top() << ' ';
        s.pop();
    }
    cout << '\n';
}
