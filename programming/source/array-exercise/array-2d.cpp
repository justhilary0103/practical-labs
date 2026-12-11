//Array 2D
#include <iostream>
using namespace std;

int main()
{
	// an array with 3 rows and 2 columns
	int a[3][2];
	int total = 0;
	
	//nested for
	for (int i = 0; i < 3; i++){
		for (int j = 0; j < 2; j++){
		    cout << "Enter mark for [" << i << "][" << j << "]: ";
			cin >> a[i][j];
			total += a[i][j];
		}
	}
        
		cout << "Display total marks: " << total << endl; 
		
		return 0;
}
