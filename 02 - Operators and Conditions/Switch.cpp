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

// Topic: Switch

int main() {
    int choice {
    };
    cout << "1 Add  2 Subtract  3 Multiply: ";
    if(!(cin >> choice))return 1;
    switch(choice) {
        case 1:cout << "Addition\n";
        break;
        case 2:cout << "Subtraction\n";
        break;
        case 3:cout << "Multiplication\n";
        break;
        default:cout << "Invalid option\n";
    }
}
