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

// Topic: Quiz Game

int main() {
    string q[] =  {
        "Which keyword declares a class?", "Which header provides cout?", "Which loop checks condition first?"
    };
    string a[] =  {
        "class", "iostream", "while"
    };
    int score = 0;
    for(int i = 0; i < 3; ++i) {
        string ans;
        cout << q[i] << '\n';
        cin >> ans;
        if(ans == a[i]) {
            ++score;
            cout << "Correct\n";
        }
        else cout << "Answer: " << a[i] << '\n';
    }
    cout << "Score " << score << "/3\n";
}
