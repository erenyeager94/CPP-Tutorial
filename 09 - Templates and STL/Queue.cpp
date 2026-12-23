// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Topic: Queue
// Purpose: Demonstrate queue in a small standalone C++ example.
// Concepts: templates, iterators and standard library containers.
int main() {
    queue<string> q;
    q.push("Read");
    q.push("Practice");
    q.push("Review");
    while (!q.empty()) {
        cout << q.front() << '\n';
        q.pop();
    }
}
