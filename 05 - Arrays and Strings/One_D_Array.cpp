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

// Topic: One D Array

int main() {
    int marks[] =  {
        78, 85, 92, 67, 88
    }
    , sum = 0;
    for(int x:marks)sum += x;
    cout << "Total " << sum << " Average " << double(sum) / 5 << '\n';
}
