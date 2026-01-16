#include<iostream>
using namespace std;
int main() {
	int x;
	int sum = 0;

	do
	{
		cout << "Enter a number: ";
		cin >> x;
		sum += x;
	} while (x != 0);

	cout << "The sum is: " << sum;
}