#include <iostream>
using namespace std;

int main(){
    int num1 ;
    cout << "Enter a Number: ";
    cin >> num1 ;
    if(num1 %2 == 0){
        cout << num1 << " is an Even Number" << endl;
    }
    else{
        cout << num1 << " is an Odd Number:" << endl;
    }
    return 0;
}