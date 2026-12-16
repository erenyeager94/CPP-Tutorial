#include <iostream>
using namespace std;

class A {
public: 
    int x = 10;
};
int main(){
    int a = 5;
    A obj;
    cout << obj.x << "end" <<a << "is sum " << obj.x + a;
    return 0; 
}