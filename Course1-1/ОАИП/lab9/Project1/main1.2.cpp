#include <iostream>
using namespace std;

int func(int x) {
	int y = 1 + x * x * x;
	return y;
}


void main() {
	setlocale(LC_ALL, "rus");
	int n = 200;
	float x, h, a, b, y, s, s1, s2;
	cout << "Введите границы площади для функции\n";//задаем границы
	cin >> a >> b;
	h = (b - a) / (2 * n);//делим на четное количество промежутков
	x = a + 2*h;
	s1 = s2 = 0;
	for (int i = 1; i < n; i++) {//создаем цикл нахождения площади
		s2 = s2 + func(x);
		x = x + h;
		s1 = s1 + func(x);
	}
	s = (h / 3) * (pow(a,3) + 3 + 4 * (pow((a+h),3) + 3) + 4 * s1 + 2 * s2 + pow(b,3) + 3);
	cout << "Площадь равна: " << s;//вывод площади
}