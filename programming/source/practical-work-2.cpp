// FUNCTION :Pass by Value and Pass by Reference
#include <iostream>
using namespace std;

// Function 1: Pass by Value (NO change to original variables)
void swapByValue(int x, int y) {
    int temp = x;
    x =y;
    y =temp;
    cout << "Inside swapByValue: x = " << x << ", y = " << y << endl;
}

// Function 2: Pass by Reference (WILL change original variables)
void swapByReference(int &x, int &y){
    int temp = x;
    x =y;
    y =temp;
}

int main(){
    int a = 10, b = 20;
    // Before Pass by Value
    cout << "Before Pass by Value: a = " << a << ", b = " << b << endl; 
    swapByValue(a, b);
    cout << "After Pass by Value: a = " << a << " , b = " << b << " (nochange)" << endl << endl;

    // Before Pass by Reference
    a =10; // reset values
    b =20;

    cout << "Before Pass by Reference: a = " << a << ", b = " << b << endl;
    swapByReference(a, b);
    cout << "After Pass by Reference: a = " << a << " , b = " << b << " (values swapped)" << endl << endl;

    // Brief explanation
    cout << "Explanation:" << endl;
    cout << "Pass by Value sends only a copy, so changes do not affect the original variables." << endl;
    cout << "Pass by Reference sends the actual variables, so changes affect the original values." << endl;
return 0;
}