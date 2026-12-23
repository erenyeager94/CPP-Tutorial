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

// Topic: Constructor

class Book {
    string title;
    public:Book(const string&t):title(t) {
    }
    void show()const {
        cout << title << '\n';
    }
};
int main() {
    Book b("Learning C++");
    b.show();
}
