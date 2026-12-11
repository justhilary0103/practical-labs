// Multiple if statement Topic 3 part 1
#include <iostream>
using namespace std;

int main()
{
	cout << "Input two values: ";
	int a, b;
	cin >> a, b;
	
	if(a == b){
	    cout << "SAME";
	    }else if(a >= b){
	        cout << "THE FIRST NUMBER IS BIGGER";
	    }else if(b >= a){
	        cout << "THE SECOND NUMBER IS BIGGER";
	}
	return 0;
}