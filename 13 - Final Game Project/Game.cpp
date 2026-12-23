// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: Game
// Purpose: Demonstrate game in a small standalone C++ example.
// Concepts: classes, objects, functions, conditions and project structure.
int main() {
    int score = 0;
    string choice;
    cout << "=== Console Adventure ===\nChoose READ or REST: ";
    cin >> choice;
    if (choice == "READ" || choice == "read") {
        score = 10;
        cout << "You learned a skill!\n";
    } else if (choice == "REST" || choice == "rest") {
        score = 5;
        cout << "You feel refreshed!\n";
    } else {
        score = 2;
        cout << "You explored quietly.\n";
    }
    cout << "Score: " << score << '\n';
}
