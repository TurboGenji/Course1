#include <iostream>
#include <Windows.h>
#include "header.h"
#include "Header1.h"
#include "Header2.h"
using namespace std;


int main() {
	int fun;
	bool b;
	setlocale(LC_CTYPE, "rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	fun = 1;
	b = true;
	while (b=true) {
	cout << "Введите функцию от 1 до 3. 1- для вывода разницы кода латиницы. 2 - для разницы вывода кода кириллицы. 3 - для вывода символа по коду. 4 - для выхода\n";
	cin >> fun;
	switch (fun)
	{
	case 1: {
		english();
		break;
	}
	case 2: {
		russian();
		break;
	}
	case 3: {
		number();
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
