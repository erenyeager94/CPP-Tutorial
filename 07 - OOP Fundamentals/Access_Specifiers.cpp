// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Access Specifiers
// Purpose: Demonstrate access specifiers in a small standalone C++ example.
// Concepts: classes, objects, encapsulation, abstraction and access control.
class Account {
    double balance = 0;

  public:
    void deposit(double x) {
        if (x > 0)
            balance += x;
    }
    double getBalance() const {
        return balance;
    }
};
int main() {
    Account a;
    a.deposit(500);
    cout << a.getBalance() << '\n';
}
