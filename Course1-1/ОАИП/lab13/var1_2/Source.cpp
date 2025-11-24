#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	char string[99], input, space = char(32);
	int i = 0;
	char* clone = string;
	cout << "Введите несколько строк из 0 и 1\n";
	do {//цикл ввода строки
		input = _getch();
		if (input == '1' || input == '0' || input == char(32)) {
			*(clone + i) = input;
			i++;
			cout << input;
		}
		if (input == char(8)) {
			i--;
			*(clone + i) = char(0);
			system("cls");
			cout << "Введите несколько строк из 0 и 1\n";
			for (int i = 0; *(clone + i) == '1' || *(clone + i) == '0' || *(clone + i) == char(32); i++) {
				cout << *(clone + i);
			}
		}
		if (input == char(13)) *(clone + i) = char(0); //завершение строки нулевым символом
	} while (input != char(13));
	i = 0;
	int count, count5 = 0;
	do {//цикл проверки
		count = 0;
		while (*(clone + i) != char(32) && *(clone + i) != char(0)) {
			count++;
			i++;
		}
		if (count == 5) count5++; //если есть с 5 символами до пробела, то увеличиваем на 1
		i++;
	} while (*(clone + i) == '1' || *(clone + i) == '0' || *(clone + i) == char(32));
	cout << "\nКоличество групп из 5 составило: " << count5;//вывод результата
}