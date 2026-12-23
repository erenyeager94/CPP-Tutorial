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

// Topic: Inheritance

class Person {
    public:void speak()const {
        cout << "Person speaks\n";
    }
};
class Student:public Person {
    public:void study()const {
        cout << "Student studies\n";
    }
};
int main() {
    Student s;
    s.speak();
    s.study();
}
