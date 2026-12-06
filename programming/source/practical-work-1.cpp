// Practical Work 1
// Ques 1
#include <iostream>  
using namespace std; 

int main() { 
// Display welcome message with asterisks formatting 
cout << "********** WELCOME TO PUOPETROL STATION **********" << endl; 

int workerID; 
int numberOfDays; 
  
// Input worker ID 
cout << "Enter Worker ID: ";  
cin >> workerID; 
  
// Input number of days 
cout << "Enter number of days: ";  
cin >> numberOfDays; 
  
// Array for storing sales  
double sales[30];
  
// Input sales for each day 
for (int i = 0; i < numberOfDays; i++) { 
  cout << "Enter sales amount for day " << (i + 1) << ": "; 
  cin >> sales[i]; 
} 
  
// Compute max and min sales  
double maxSales = sales[0];  
double minSales = sales[0]; 
  
for (int i = 1; i < numberOfDays; i++) {  
  if (sales[i] > maxSales) { 
    maxSales = sales[i]; 
  } 
  if (sales[i] < minSales) {  
    minSales = sales[i]; 
  } 
} 
  
// Display results 
cout << "********** PUOPETROL STATION **********" << endl;  
cout << "Worker ID: " << workerID << endl; 
cout << "Maximum sales: RM " << maxSales << endl;  
cout << "Minimum sales: RM " << minSales << endl; 
cout << "********** THANK YOU **********" << endl; 
  
return 0; 
}

// Ques 2
#include <iostream> 
using namespace std; 
 
int main() 
{ 
    int QUIZMARK[3][4]; //3 pelajar, 4 kuiz 
    int totalMarks; 
    float average; 
     
    cout << "----- SISTEM REKOD MARKAH KUIZ PELAJAR -----" << endl; 
     
    for(int i = 0; i < 3; i++){ 
        cout << "\nSila masuk markah kuiz bagi pelajar " << i + 1 << endl; 
        for(int j =0; j < 4; j++){ 
            cout << "Markah kuiz " << j + 1 << ": "; 
            cin >> QUIZMARK [i][j]; 
        } 
    } 
     
    cout << "\n------KEPUTUSAN KUIZ PELAJAR-----" << endl; 
     
    for(int i = 0; i < 3; i++){ 
        cout << "\nRekod Markah Pelajar " << i + 1 << "(Markah kuiz: "; 
        totalMarks = 0; 
        for(int j = 0; j < 4; j++){ 
            cout << QUIZMARK[i][j]; 
            if(j != 3){ //Prints a comma and space after each mark, except the last one(!= 3). 
                cout << ", "; 
            } 
            totalMarks += QUIZMARK[i][j]; 
        } 
        cout << "): " << endl; 
         
    average = (float)totalMarks / 4; 
    cout << "Jumlah markah kuiz: " << totalMarks << endl; 
    cout << "Purata markah kuiz: " << average << endl; 
    } 
     
    return 0; 
} 
