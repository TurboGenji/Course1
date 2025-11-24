#include <iostream> 
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	int d1, d2, r;
	float a, b, c, h;
	puts("Введите диагонали ромба");
	cin >> d1 >> d2;
	puts("Введите радиус круга");
	cin >> r;
	a = d1 / 2;
	b = d2 / 2;
	c = sqrt(pow(a, 2) + pow(b, 2));
	h = (a * b) / c;
	if (r > h) {
		cout << "Круг не пройдет";
		return 0;
	}
	else {
		cout << "Круг пройдет через ромб";
		return 0;
	}
}