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

// Topic: Encapsulation

class BankAccount {
    double balance = 0;
    public:bool deposit(double x) {
        if(x <= 0)return false;
        balance += x;
        return true;
    }
    double getBalance()const {
        return balance;
    }
};
int main() {
    BankAccount a;
    a.deposit(1250);
    cout << a.getBalance() << '\n';
}
