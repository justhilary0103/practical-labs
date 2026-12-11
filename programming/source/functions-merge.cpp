#include <iostream>
using namespace std;

//Accept argument and return value
double add (double x, double y);
//Accept argument but do not return value
void substraction(double x, double y);
//Do not accept argument but return value
double multiplication();
////Do not accept argument and do not return value
void division();

int main(){
    
    cout << "=====ADDITION & SUBSTRACTION=====" << endl;

//Calling function for add: accept argument
    double a, b;
    cout << "Enter first input: ";
    cin >> a;
    cout << "Enter second input: ";
    cin >> b;
    double total = add(a, b);
    cout << "Total for addition: " << total << endl;
    
//Calling function fo substraction: accept argument
    substraction(a, b);
    
//Calling function fo multiplication: do not accept argument   
    total = multiplication();
    cout << "Total for multiplication: " << total << endl;
    
//Calling function fo division: do not accept argument
    division();
    
    return 0;
}

//Function definition for add: return value
double add(double x, double y){
    double total = x + y;
    return total;
}  

//Function definition for substraction: do not return value
void substraction(double x, double y) {
    double total = x - y;
    cout << "Total for substraction: " << total << endl;
}

//Function definition for multiplication: return value
double multiplication(){
    cout << "=====MULTIPLICATION=====" << endl;
    double x, y;
    cout << "Enter first input: ";
    cin >> x;
    cout << "Enter second input: ";
    cin >> y;
    
    double total =  x * y;
    return total;
}

//Function definition of division: do not return value
void division(){
    cout << "=====DIVISION=====" << endl;
    double x, y;
    cout << "Enter first input: ";
    cin >> x;
    cout << "Enter second input: ";
    cin >> y;
    
    double total = x / y;
    cout << "Total for division: " << total << endl;
}




 



