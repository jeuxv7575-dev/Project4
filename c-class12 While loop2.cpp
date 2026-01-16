#include <iostream>
using namespace std;

int main()
{
	int x;
	int sum = 0;

	cout << "Enter a number: ";
	cin >> x;

	while (x <= 10)
	{
		sum += (x * x + x - 1);
		x++;
	}
	cout << "The sum is: " << sum;
}