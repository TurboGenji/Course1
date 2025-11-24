#include <iostream>
using namespace std;
float func(int x) {
	return pow(x, 3) + 2 * x - 1;
}


void main() {
	setlocale(LC_ALL, "rus");
	float e = 0.001, res, a, b, y, x, g;
	cout << "Введите промежуток\n";
	cin >> a >> b;//задаем границу
	res = abs(a - b);
	

	while (res > 2 * e) {//создаем цикл, считающий точку пересечения
		x = (a + b) / 2;
		y = func(x);
		g = func(a);
		if (y * g > 2 * e) {
			b = x;
		}
		else {
			a = x;
		}
		res = a - b;
		if (res < 0) {
			res = -res;
		}
	}
	cout << "x = " << x;//вывод результата
}