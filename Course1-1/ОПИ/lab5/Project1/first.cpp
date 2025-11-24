#include <iostream>
#include <Windows.h>
using namespace std;


int main() {
	setlocale(LC_CTYPE, "rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	unsigned char c, sec;
	int res;
	cout << "Введите латинский символ\n";
	cin >> c;
	if (c>=0x41 && c<=0x5A) {
		sec = tolower(c);
	}
	if (c >= 0x61 && c <= 0x7A) {
		sec = toupper(c);
	}
	if (c<0x41 || c>0x7A) {
		cout << "Неверный символ";
		return 0;
	}
	res = (int)c - (int)sec;
	if (res < 0) {
		res = -res;
	}
	cout << "Разница кода равна " << res;
}