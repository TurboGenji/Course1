#include <iostream>
#include <Windows.h>
#include <string>
#include "header.h"
using namespace std;

int main() {
	setlocale(LC_CTYPE, "rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int fun = 1;

	while (true) {
		cout << "Введите функцию от 1 до 3.\n 1 - для вывода разницы кода латиницы.\n 2 - для разницы вывода кода кириллицы.\n 3 - для вывода символа по коду.\n 4 - для выхода\n";
		cin >> fun;
		switch (fun)
		{
		case 1: {
			getEnglish();
			break;
		}
		case 2: {
			getRussian();
			break;
		}
		case 3: {
			coutSymbol();
			break;
		}
		case 4: {
			cout << "Спасибо за использование моей проги";
			return 0;
		}
		default:
			cout << "А можно мне функцию было?\n";
			break;
		}
	}
}
