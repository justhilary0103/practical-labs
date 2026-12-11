#include <iostream>
using namespace std;

int main()
{
    double totalIncome, kwsp, netIncome;
    int hoursWorked;
    cout << "Input working hours: ";
    cin >> hoursWorked;
    totalIncome = hoursWorked * 2.50;
    kwsp = totalIncome * 0.10;
    netIncome = totalIncome - kwsp;
    cout << "Net income: RM" << netIncome;
    
    return 0;
}