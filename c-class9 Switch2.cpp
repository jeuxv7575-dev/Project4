#include <iostream>
using namespace std;

int main()
{
	char x;

	cout << "Enter a letter: ";
	cin >> x;

	switch (x)
	{
	case 'A':
		cout << "Ahmad";
		break;

	case 'B':
		cout << "Bassoum";
		break;

	case 'C':
		cout << "Cesar";
		break;

	case 'D':
		cout << "Dawood";
		break;

	case 'E':
		cout << "Edward";
		break;

	case 'F':
		cout << "Frederick";
		break;

	default:
		cout << "Unknown name";
		break;
	}
}