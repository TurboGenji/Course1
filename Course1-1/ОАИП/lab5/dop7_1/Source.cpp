#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	setlocale(LC_ALL, "Rus");
	puts("Введите 3 числа");
	cin >> a >> b >> c;
	if (a % 5 != 0) {
		cout << "ERROR";
		return 0;
	}
	if (b % 5 != 0) {
		cout << "ERROR";
		return 0;
	}
	if (c % 5 != 0) {
		cout << "ERROR";
		return 0;
	}
	cout << "Все числа кратны 5";
	return 0;
}