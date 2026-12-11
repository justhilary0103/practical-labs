// Question 3: Even or Odd Number
#include <iostream>
using namespace std;

int main()
{
    cout << "Input an integer: ";
    int x;
    cin >> x;
    
    if (x % 2 == 0){
        cout << "Integer is even." << endl;
        }else{
            cout << "Integer is odd." << endl;
        }
    
    return 0;
}