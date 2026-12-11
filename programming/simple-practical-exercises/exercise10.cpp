//Nested if
#include <iostream>
using namespace std;

int main()
{
	int	num;
	cout << "Enter 1 number = ";
	cin >> num;
	
if (num > 0)
	{
	 if (num < 10)//inside if still have if is called nested if
	 {
	 	cout << "Less than 10" << endl;
	 }
	else
		cout << "Bigger than 10" << endl;
	}

else
	{
	 if (num == 0)
	 {
	 	cout << "it is 0" << endl;
	 }
	    else
	    cout << "Lesser than 0" << endl;

return 0;
	}
}