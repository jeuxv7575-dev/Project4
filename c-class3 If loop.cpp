#include<iostream>
using namespace std;
int main()
{
	double rate = 12;
	double hours, salary = 0.0;
	std::cin >> hours;
	if (hours > 40) {
		salary = 40 * rate + (hours - 40) * (rate * 1.5);
	}
	else {
		salary = hours * rate;
	}
	std::cout << salary;
}
