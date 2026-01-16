#include <iostream>
using namespace std;

int main()
{
	for (int x = 1; x <= 7; x += 2)
	{
		for (int y = 1; y <= x; y++)
		{
			cout << "*";
		}

		cout << endl;
	}
}