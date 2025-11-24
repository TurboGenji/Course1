#include <iostream>
#include <Windows.h>
using namespace std;


int main() {
	setlocale(LC_CTYPE, "rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	unsigned char c, c1;
	int res;
	cout << "Введите русский символ\n";
	cin >> c;
	if (c >= 0xC0 && c <= 0xDF) {
		c1 = tolower(c);
	}
	if (c >= 0xE0 && c <= 0xFF) {
		c1 = toupper(c);
	}
	if (c < 0xC0 || c>0xFF) {
		cout << "Неверный символ";
		return 0;
	}
	res = (int)c - (int)c1;
	if (res < 0) {
		res = -res;
	}
	cout << "Разница кода равна " << res;
}