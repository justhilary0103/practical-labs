// Exercise 2: Menu-Driven Calculator using do while
#include <iostream>    
using namespace std;

int main()
{
    char yOrN;
    
    do{
    cout << "==== Calculator Menu ====" << endl;
    cout << "1. Add" << endl;
    cout << "2. Substraction" << endl;
    cout << "3. Multiply" << endl;
    cout << "4. Divide" << endl;
    cout << "5. Exit" << endl;
    
    cout << "Choose an option: ";
    int option;
    cin >> option;
    
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    
        switch(option){
            case 1:
                cout << "Result: " << a + b << endl;
                break;
            case 2:
                cout << "Result: " << a - b << endl;
                break;
            case 3:
                cout << "Result: " << a * b << endl;
                break;
            case 4:
                cout << "Result: " << a / b << endl;
                break;
            default:
                cout << "Invalid option." << endl;
        }
    
    cout << "Do you want to continue? (y/n): ";
    cin >> yOrN;

    }while(yOrN == 'y');
    
    return 0;
}