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

// Topic: Game

int main() {
    int score = 0;
    string choice;
    cout << "=== Console Adventure ===\nChoose READ or REST: ";
    cin >> choice;
    if(choice == "READ" || choice == "read") {
        score = 10;
        cout << "You learned a skill!\n";
    }
    else if(choice == "REST" || choice == "rest") {
        score = 5;
        cout << "You feel refreshed!\n";
    }
    else {
        score = 2;
        cout << "You explored quietly.\n";
    }
    cout << "Score: " << score << '\n';
}
