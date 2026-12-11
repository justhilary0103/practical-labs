//accept value by reference(&) but do not return value
#include <iostream> 
using namespace std;

void add (int &a, int &b, int &total);

int main(){
    int a, b, total;
    add(a, b, total);//pass by reference
    total = a + b;
    cout << "Total: " << total;
}

void add (int &a, int &b, int &total){
    cout << "Enter first input: ";
    cin >> a;
    cout << "Enter second input: ";
    cin >> b;
}