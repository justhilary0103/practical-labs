//Nested if: Program to check status group base on age
#include <iostream>
using namespace std;
int main()
{
	int age;
	char c, r;
	
	cin >> c;
	cin >> r;
	cin >> age;
	if (c == 'Y')
		{if r == 'Y'0
			{if (age >=21)
				cout <, "Eligible to vote" << endl;
			else
				cout << "Can't vote!"	<< endl;
			}
		else
			cout << "Can't vote!!" << endl;
	}
else 
	cout << "Can't vote!!!" << endl;
	
return 0;
}