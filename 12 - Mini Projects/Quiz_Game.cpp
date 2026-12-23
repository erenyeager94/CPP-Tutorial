// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
using namespace std;

// Topic: Quiz Game
// Purpose: Demonstrate quiz game in a small standalone C++ example.
// Concepts: problem solving, input validation and combining C++ concepts.
int main() {
    string q[] = {"Which keyword declares a class?", "Which header provides cout?",
                  "Which loop checks condition first?"};
    string a[] = {"class", "iostream", "while"};
    int score = 0;
    for (int i = 0; i < 3; ++i) {
        string ans;
        cout << q[i] << '\n';
        cin >> ans;
        if (ans == a[i]) {
            ++score;
            cout << "Correct\n";
        } else
            cout << "Answer: " << a[i] << '\n';
    }
    cout << "Score " << score << "/3\n";
}
