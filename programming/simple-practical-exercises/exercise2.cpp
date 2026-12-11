#include <iostream>
using namespace std;

int main()
{
    double totalFine;
    int lateReturningDays;
    cout << "Input late returning days: ";
    cin >> lateReturningDays;
    totalFine = lateReturningDays * 0.50;
    cout << "Total fine: RM" << totalFine;

    return 0;
}