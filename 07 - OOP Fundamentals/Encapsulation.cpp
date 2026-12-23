// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Encapsulation
// Purpose: Demonstrate encapsulation in a small standalone C++ example.
// Concepts: classes, objects, encapsulation, abstraction and access control.
class BankAccount {
    double balance = 0;

  public:
    bool deposit(double x) {
        if (x <= 0)
            return false;
        balance += x;
        return true;
    }
    double getBalance() const {
        return balance;
    }
};
int main() {
    BankAccount a;
    a.deposit(1250);
    cout << a.getBalance() << '\n';
}
