// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: References
// Purpose: Demonstrate references in a small standalone C++ example.
// Concepts: pointers, references, dynamic memory and memory management.
void bonus(int &score) {
    score += 10;
}
int main() {
    int score = 70;
    int &alias = score;
    bonus(alias);
    cout << score << '\n';
}
