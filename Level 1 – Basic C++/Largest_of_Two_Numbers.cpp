#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Enter first Number: ";
    cin >> num1 ;
    cout << "Enter second Number: ";
    cin >> num2 ;
    if(num1 > num2){
        cout << num1 << " is the Largest Number" << endl;
    }
    else if(num2 > num1){
        cout << num2 << " is the Largest Number" << endl;
    }
    else{
        cout << "Both Number are Equal " << endl;
    }
}