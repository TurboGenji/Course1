#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	int a, b, p, q, r, s;
	int r1_1, r2_2;
	puts("Введите размеры участка");
	cin >> a >> b;
	puts("Введите размеры дома 1");
	cin >> p >> q;
	puts("Введите размеры дома 2");
	cin >> r >> s;
	r1_1 = p + r;
	r2_2 = q + s;
	if (a < r1_1 && b < r2_2) {
		cout << "Расположение невозможно";
		return 0;
	}
	else {
		cout << "Возможно расположить их двоих";
		return 0;
	}
}