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

// Topic: Polymorphism

class Animal {
    public:virtual void sound()const {
        cout << "Animal sound\n";
    }
    virtual~Animal() = default;
};
class Cat:public Animal {
    public:void sound()const override {
        cout << "Meow\n";
    }
};
int main() {
    Cat c;
    Animal&a = c;
    a.sound();
}
