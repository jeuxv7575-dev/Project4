#include <iostream>
using namespace std;

int main()
{
	for (int x = 1; x <= 7; x += 2)
	{
		int space_count = (7 - x) / 2;

		for (int i = 0; i <= space_count; i++)
		{
			cout << " ";
		}

		for (int y = 1; y <= x; y++)
		{
			cout << "*";
		}

		cout << endl;
	}

	for (int x = 7; x >= 1; x -= 2)
	{
		int space_count = (7 - x) / 2;

		for (int i = 0; i <= space_count; i++)
		{
			cout << " ";
		}

		for (int y = 1; y <= x; y++)
		{
			cout << "*";
		}

		cout << endl;
	}
}