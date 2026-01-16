#include <iostream>
using namespace std;

int main()
{
	int sum = 0;

	for (int a = 1; a < 10; a++)
	{
		sum += a;
	}

	cout << "\n"
		<< sum;
}