#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	int k, q, m, n, a, b, i;
	
	puts("Введите позицию слона");
	cin >> k;
	puts("Введите позицию фигуры");
	cin >> m >> n;
	a = k;
	q = 1;
	b = q;
	if (k < 1 || k>8 || m < 1 || m>8 || n < 1 || n>8) {
		cout << "Неверно вписаны данные";
		return 0;
	}
	else {
		for (int i = 0; i < 8; i++) {
			if (a == m && b == n) {
				cout << "Фигура в опасности";
				return 0;
			}
			a = a + 1;
			b = b + 1;
		}
		a = k;
		b = q;
		for (int i = 0; i < 8; i++) {
			if (a == m && b == n) {
				cout << "Фигура в опасности";
				return 0;
			}
			a = a - 1;
			b = b + 1;
		}
		cout << "Фигура не под угрозой";
		return 0;
	}
}