#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	setlocale(LC_CTYPE, "Rus");
	cout << "Введите две переменные: ";
	cin >> a;
	cin >> b;
	c = a; // метод с доп переменной
	a = a + b - a;
	b = c;
	cout << a << " " << b << endl;
	a = a + b; // метод без доп переменной
	b = b - a;
	b = -b;
	a = a - b;
	cout << a << " " << b;
}