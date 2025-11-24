#include <iostream>
using namespace std;
int func(int x) {
	int y = 1 + x * x * x;
	return y;
}

void main() {
	setlocale(LC_CTYPE, "rus");
	int n = 200;
	double y, s, h, a, b, x;
	cout << "¬ведите границы площади\n";;//задаем границы
	cin >> a;//считаем отдельные промежутки
	cin >> b;
	h = (b - a) / n;
	x = a;
	s = 0;
	while (x <= (b - h)) {//создаем цикл подсчета площади
		
		s = s + h * (func(x) + (pow((x + h), 3) + 3));
		x=x+h;
	}
	cout << "ѕлощадь равна: " << s;//вывод площади
}