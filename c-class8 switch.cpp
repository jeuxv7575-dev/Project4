#include <iostream>
using namespace std;

int main()
{
	int x = 0;

	cout << "Enter a number : ";
	cin >> x;

	switch (x)
	{
	case 1:
		cout << "One";
		break;

	case 2:
		cout << "Two";
		break;

	case 3:
		cout << "Three";
		break;

	default:
		cout << "Value is not 1,2 or 3";
		break;
	}
}