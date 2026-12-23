// C++17 standalone learning example. Compile this file individually.

#include <iostream>

#include <string>

#include <vector>

#include <algorithm>

#include <map>

#include <set>

#include <stack>

#include <queue>

#include <fstream>

#include <memory>

#include <random>

#include <stdexcept>

#include <utility>

using namespace std;

// Topic: Player

class Player {
    string name;
    int score = 0;
    public:Player(string n):name(std::move(n)) {
    }
    void addPoints(int n) {
        if(n > 0)score += n;
    }
    void show()const {
        cout << name << " score: " << score << '\n';
    }
};
int main() {
    Player p("Explorer");
    p.addPoints(10);
    p.addPoints(5);
    p.show();
}
