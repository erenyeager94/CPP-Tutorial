#include <iostream>
using namespace std;

class A {
    public:
    A() {
   cout << "Constructor called " << endl;
    }
};
    int main() {
        A is_object;
        return 0;
    }