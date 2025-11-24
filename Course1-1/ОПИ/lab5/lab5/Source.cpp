#include <iostream>
#include <Windows.h>
using namespace std;


int main() {
	setlocale(LC_CTYPE, "rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	unsigned char c;
	int fun;
		cout << "Введите функцию от 1 до 3 для определения кода символа \n";
		cin >> fun;
		if (fun == 1) {
			cout << "Введите латинский символ\n";
			cin >> c;
			if (c <= 0x7A && c >= 0x41) {
				cout << "Код символа: " << (int)c << endl;
			}
			else {
				cout << "Ты зачем ввёл не тот символ?";
				return 0;
			}
		}
		if (fun == 2) {
			cout << "Введите русский символ\n";
			cin >> c;
			if (c >= 0xC0 && c <= 0xFF) {
				cout << "Код символа: " << (int)c << endl;
			}
			else {
				cout << "Ты зачем ввёл не тот символ?";
				return 0;
			}
		}
		if (fun == 3) {
			cout << "Введите цифру\n";
			cin >> c;
			if (c >= 0x30 && c <= 0x39) {
				cout << "Код цифры: " << (int)c << endl;
			}
			else {
				cout << "Ты зачем ввёл не тот символ?";
				return 0;
			}
		}
		if (fun < 1 || fun>3) {
			cout << "А можно мне функцию было?\n";
		}
}