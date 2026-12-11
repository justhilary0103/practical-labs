// Question 1: Check whether a student is eligible for a scholarship
#include <iostream>
using namespace std;

int main()
{
    double gpa;
    double income;
    char citizen;
    
    cout << "Enter your GPA: ";
    cin >> gpa;
    cout << "Enter your household income: RM";
    cin >> income;
    cout << "Are you a Malaysian citizen?(Y/N): ";
    cin >> citizen;
    
    if (gpa >= 3.5){
        if (income <= 10000){
            if (citizen == 'Y'){
                if (gpa = 4.0){
                    cout << "You get full scholarship.";
                    }else if (gpa >= 3.7 && gpa <= 3.99){
                        cout << "You get half scholarship.";
                        }else{
                            cout << "You get quater scholarship.";
                        }
            }else{
                cout << "Not a Malaysian citizen.";
            }
        }else{
            cout << "Income exceeds the limit.";
        }
    }else{
        cout << "GPA requirement not met.";
    }
            
    return 0;
}