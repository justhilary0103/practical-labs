// Simple calculator
#include <iostream>
using namespace std;

int main()
{
    cout << "Enter two numbers: ";
    int a,b;
    cin >> a >> b;
    cout << "Enter an operator(+,-,*,/): ";
    char mathematicOperator;
    cin >> mathematicOperator;
    
    switch(mathematicOperator){
        case '+':
            cout << "Answer: " << a + b << endl;
            break;
        case '-':
            cout << "Answer: " << a - b << endl;
            break;
        case '*':
            cout << "Answer: " << a * b << endl;
            break;
        case '/':
            cout << "Answer: " << a / b << endl;
            break;
        default:
            cout << "Invalid operator." << endl;
    }

    return 0;
}