#include <iostream>
using namespace std;

int main()
{
    int array[3][3];
    cout << "Enter elements of 3x3 matrix: " << endl;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
		cout << "Element [" << i << "][" << j << "]: ";
		cin >> array[i][j];
        }
	}
    
    cout << "The 3x3 matrix is: " << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << array[i][j] << "\t" ;
        }
        cout << endl;
    }
    
	return 0;
}