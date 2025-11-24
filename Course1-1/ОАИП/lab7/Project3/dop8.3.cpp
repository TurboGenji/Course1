#include <iostream>
using namespace std;

void main() {
	setlocale(LC_CTYPE, "Rus");
	float a, b;
	cout << "Сколько литров в первом сосуде налито?\n";
	cin >> a;
	cout << "Сколько литров во втором сосуде налито?\n";
	cin >> b;
	for (int i = 0; i < 12; i++) {
		b = b + a / 2;
		a = a / 2;
		a = a + b / 2;
		b = b / 2;
	}
	cout << "В результате 12 переливаний в 1-ом сосуде будет: " << a << "\n";
	cout << "В результате 12 переливаний в 2-ом сосуде будет: " << b << "\n";
}