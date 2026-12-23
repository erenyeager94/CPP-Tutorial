// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: One D Array
// Purpose: Demonstrate one d array in a small standalone C++ example.
// Concepts: arrays, indexing, searching, sorting and string operations.
int main() {
    int marks[] = {78, 85, 92, 67, 88}, sum = 0;
    for (int x : marks)
        sum += x;
    cout << "Total " << sum << " Average " << double(sum) / 5 << '\n';
}
