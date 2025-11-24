#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	int sx, sy, kx, ky, lx,ly, a, b, i;

	puts("Введите позицию слона");
	cin >> sx >> sy;
	puts("Введите позицию ладьи");
	cin >> lx >> ly;
	puts("Введите позицию короля");
	cin >> kx >> ky;
	a = sx;
	b = sy;
	if (sx < 0 || sx > 8 || sy < 0 || sy > 8 || kx < 0 || kx>8 || ky <0 || ky>8 || lx < 0 || lx > 8 || ly < 0 || ly > 8) {
		cout << "Неверно вписаны данные";
		return 0;
	}
	else {
		if (lx==kx || ly == ky) {
			cout << "Король под атакой ладьи";
			return 0;
		}
		for (int i = 0; i < 8; i++) {
			if (a == kx && b == ky) {
				cout << "Король под атакой слона";
				return 0;
			}
			a = a + 1;
			b = b + 1;
		}
		a = sx;
		b = sy;
		for (int i = 0; i < 8; i++) {
			if (a == kx && b == ky) {
				cout << "Король под атакой слона";
				return 0;
			}
			a = a - 1;
			b = b + 1;
		}
		cout << "Король в безопасности";
		return 0;
	}
}