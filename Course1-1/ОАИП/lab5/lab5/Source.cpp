#include <iostream>
using namespace std;

void main() {
	float a, b;
	setlocale(LC_ALL, "Rus");
	cout << "Введите числитель и знаменатель: " << endl;
	cin >> a;
	cout << "-" << endl;
	cin >> b;
	cout << endl;
	if (a < b) {
		cout << "Дробь правильная";
	}
	else {
		cout << "Дробь неправильная";
	}
}