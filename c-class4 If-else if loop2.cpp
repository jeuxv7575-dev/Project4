#include<iostream>
using namespace std;
int main()

{
	double score = 0.0;

	std::cin >> score;

	if (score <= 100 && score >= 90) {
		std::cout << 'A';
	}
	else if (score <= 89 && score >= 80) {
		std::cout << 'B';
	}
	else if (score <= 79 && score >= 70) {
		std::cout << 'C';
	}
	else if (score <= 69 && score >= 60) {
		std::cout << 'D';
	}
	else if (score <= 59 && score >= 50) {
		std::cout << 'F';
	}
	else std::cout << "less than 50";
}

