#include<iostream>
using namespace std;
int main()
{
	double price = 0.0;
	double Total = price + (price * 0.10);
	double shipping = 0.0;

	std::cin >> price;

	if (price < 0 || price > 100) {
		cout << "Error";
	}
	else if (price >= 50) {
		Total = price;
	}
	else if (price >= 25 && price < 50) {
		Total = price + (price * 0.05);
	}
	else {
		Total = price + (price * 0.1);
	}
	std::cout << Total;
}
