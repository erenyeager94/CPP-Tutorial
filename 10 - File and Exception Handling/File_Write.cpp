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

// Topic: File Write

int main() {
    ofstream out("notes.txt");
    if(!out)return 1;
    out << "First saved line\nSecond saved line\n";
    cout << "Data written\n";
}
