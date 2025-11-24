#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	char string[99], input, space = char(32);
	int i = 0;
	char* clone = string;
	cout << "¬ведите несколько строк из 0 и 1\n";
	do {
		input = _getch();
		if (input == '1' || input == '0' || input == char(32)) {//ввод строкиЁ только в случае ввода 1, 0 и пробела (дл€ отделени€)
			*(clone + i) = input;
			i++;
			cout << input;
		}
		if (input == char(8)) {//очистка одного символа в случае нажати€ BACKSPACE
			i--;
			*(clone + i) = char(0);
			system("cls");
			cout << "¬ведите несколько строк из 0 и 1\n";
			for (int i = 0; *(clone + i) == '1' || *(clone + i) == '0' || *(clone + i) == char(32); i++) {
				cout << *(clone + i);
			}
		}
		if (input == char(13)) *(clone + i) = char(0); //завершение строки нулевым символом при нажатии Enter
	} while (input != char(13));
	i = 0;
	int count, countMax = 0;
	do {
		count = 0;
		while (*(clone + i) != char(32) && *(clone + i) != char(0)) {//цикл подсчета самой длинной записи
			count++;
			i++;
		}
		if (countMax < count) countMax = count; //проверка на длину
		i++;
	} while (*(clone + i) == '1' || *(clone + i) == '0' || *(clone + i) == char(32));
	cout << "\n—амой длинной записью была запись длинной: " << countMax; // вывод результата
}