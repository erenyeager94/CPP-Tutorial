// C++17 standalone learning example. Compile this file individually.
#include <iostream>
#include <string>
#include <utility>
using namespace std;

// Topic: Player
// Purpose: Demonstrate player in a small standalone C++ example.
// Concepts: classes, objects, functions, conditions and project structure.
class Player {
    string name;
    int score = 0;

  public:
    Player(string n) : name(std::move(n)) {}
    void addPoints(int n) {
        if (n > 0)
            score += n;
    }
    void show() const {
        cout << name << " score: " << score << '\n';
    }
};
int main() {
    Player p("Explorer");
    p.addPoints(10);
    p.addPoints(5);
    p.show();
}
