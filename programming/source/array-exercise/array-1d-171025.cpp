#include <iostream>
using namespace std;
int main()
{
    int array[8];
    int sum = 0;
    float average;
    
    cout << "Enter 8 integers: " << endl;
    for(int i = 1; i < 9; i++){
    cout << "Element " << i << ": ";
    cin >> array[8];
    sum += array[8];
    average = sum / 8;
    }
    
    cout << "Sum of elements: " << sum << endl;
    cout << "Average of elements: " << average << endl;
    return 0;
}