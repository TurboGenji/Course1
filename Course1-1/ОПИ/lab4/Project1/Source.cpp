#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	unsigned char a, b;
	int r;
	cin >> a;
	if ((int)a >= 124 && (int)a <= 255) {
		r = (int)a - 32;
		cout << (char)r;
		return 0;
	}
	else {
		cout << "Ваша буква нижнего регистра";
		return 0;
	}
}