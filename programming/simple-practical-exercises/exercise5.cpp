//Find result of a value
#include <iostream>
using namespace std;

int main()
{
	int a, b, result; 
	cout << "Enter a value: ";
	cin >> a;
	cout << "Enter b value: ";
	cin >> b;
	
	a = a + 3;
	result = a - b;
	cout << "Result: " << result;
	
	return 0;
}