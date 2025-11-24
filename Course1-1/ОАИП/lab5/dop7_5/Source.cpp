#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	int a, b, c, r, s, t;
	puts("Введите размеры коробки 1");
	cin >> a >> b >> c;
	puts("Введите размеры коробки 2");
	cin >> r >> s >> t;
	if (a > r || b > s || c > t) {
		cout << "Коробка 1 не поместится";
		return 0;
	}
	else {
		cout << "Коробка 1 поместится коробка 2";
		return 0;
	}
}