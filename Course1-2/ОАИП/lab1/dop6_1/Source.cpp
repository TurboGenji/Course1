#include <iostream>
using namespace std;
float func1(int x) {
	return 2 - pow(x, 2) + x;
}

float func2(int x) {
	return pow(sin(x), 2) + 0.2;
}

void dihotomia(float (*)(int));

void main() {
	setlocale(LC_ALL, "rus");
	cout << "Для функции sin(x) + x^3:\n";
	dihotomia(func1);
	cout << "Для функции 0,4 + х^3\n";
	dihotomia(func2);
}

void dihotomia(float (*func)(int)) {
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
		res = abs(a - b);
	}
	cout << "x = " << x << endl;//вывод результата
}