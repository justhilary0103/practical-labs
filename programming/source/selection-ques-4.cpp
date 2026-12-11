// Question 4: Body Temperature Checker 
#include <iostream>
using namespace std;

int main()
{
    cout << "Enter a body temperature in Celcius: ";
    double temperature;
    cin >> temperature;
    
    if(temperature <= 0 || temperature >= 45){
        cout << "Invalid temperature reading." << endl;
    }else if(temperature < 35){
        cout << "Hypothermia" << endl;
    }else if(temperature >= 35 && temperature <=37.5){
        cout << "Normal" << endl;
    }else if(temperature >= 37.6 && temperature <=38.5){
        cout << "Mild fever" << endl; 
    }else if(temperature >= 38.5 && temperature <= 44){
        cout << "High fever" << endl;
    }
        
    return 0;
}