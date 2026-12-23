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

// Topic: Access Specifiers

class Account {
    double balance = 0;
    public:void deposit(double x) {
        if(x > 0)balance += x;
    }
    double getBalance()const {
        return balance;
    }
};
int main() {
    Account a;
    a.deposit(500);
    cout << a.getBalance() << '\n';
}
