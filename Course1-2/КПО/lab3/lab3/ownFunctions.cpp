#include <iostream>
#include <Windows.h>
#include <conio.h>
#include "prototypes.h"
using namespace std;

void set(int x, int y) {
	COORD c = { x, y };
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}
int getYcoord() {
	CONSOLE_SCREEN_BUFFER_INFO info_y;
	GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info_y);
	return info_y.dwCursorPosition.Y;
}
void cleanse(int lines) {
	set(0, (getYcoord() - lines));
		for (int d = 0; d < lines; d++) {
			for (int i = 0; i < 50; i++) {
				cout << ' ';
			}
			cout << '\n';
	}
	set(0, (getYcoord() - lines));
}

int pars(char* str) {
	int i = 0;
	int res = 0;
	do {
		i++;
	} while (str[i] != '\0');
	i--;
	int power = 0;
	do {
		res += (int(str[i]) - 48) * pow(10, power);
		i--;
		power++;
	} while (i >= 0);
	return res;
}

char* get() {
	int i = 0;
	char input, * str, * tempStr;
	str = new char[i + 1];
	do {//создаем ввод с бесконечной длинной ввода
		input = _getch();//ввод символа
		if (input == char(8) && i > 0) {//удаление символа
			str[i] = ' ';
			i--;
			set(i, getYcoord());
			cout << ' ';
			set(i, getYcoord());
		}
		else {
			tempStr = new char[i + 1];//создаем массив с временной записью того, что у нас есть в основном
			for (int d = 0; d < (i + 1); d++) {//переписываем в него
				tempStr[d] = str[d];
			}
			i++;
			str = new char[i + 1];//создаем по новой основной массив
			for (int d = 0; d < (i + 1); d++) str[d] = tempStr[d]; //переписываем обратно то, что было
			if (input == char(13)) {//обозначаем конец строки символом \0
				str[i] = char(0);
			}
			else {//вписываем в строку символ
				str[i] = input;
			}
			cout << str[i];
		}
		tempStr = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации для очистки

	} while (input != char(13));
	cout << endl;
	delete[] tempStr;
	return str + 1;
}

int validity(bool year, bool vesok) {
	bool check;
	int month, days, years;
	int input;
	int months[12] = { 31, 27 + vesok, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	do {
		check = false;
		char* str;
		str = get();
		int i = 0;
		int yearIs;
		int length = 0;
		if (year == true) {
			yearIs = 10000;
		}
		else yearIs = 1;
		do {
			if (int(str[i]) >= 48 && int(str[i] <= 57)) { length++; i++; }
			else {
				check = true;
				cout << "Найдены символы в вводе\n";
				break;
			}
		} while (str[i] != '\0');

		if (check) {
			Sleep(2000);
			cleanse(2);
			continue;
		}
		input = pars(str);
		month = (input / yearIs) % 100;
		days = input / 100 / yearIs;
		if (year) {
			years = input % 10000;
		}
		else years = 0;
		if (length < (4 + year * 4)) {
			check = true;
			cout << "Введена слишком короткая дата\n";
		}
		else if (length > (4 + year * 4)) {
			check = true;
			cout << "Введена слишком длинная дата\n";
		}
		else if (month > 12)
		{
			check = true;
			cout << "Введен несуществующий месяц\n";
		}
		else if (months[month - 1] < days) {
				check = true;
				cout << "Введен несуществующий день\n";
			}
		if (check) {
			Sleep(2000);
			cleanse(2);
		}
	} while (check);
	monthOut(days, month, years);
	return input;
}

int validPoryad(bool vesok) {
	char* input;
	int daysInYear = 365 + vesok;
	bool check = false;
	int poryad;
	do {
		check = false;
		input = get();
		for (int i = 0; input[i] != '\0'; i++) {
			if (int(input[i]) >= 48 && int(input[i]) <= 57) continue;
			else {
				check = 1;
				cout << "\nНайдены посторонние символы\n";
				Sleep(2000);
				cleanse(2);
				break;
			}
		}
		if (check) continue;
		poryad = pars(input);
		if (poryad > daysInYear) 
		{
			cout << "\nВведено слишком большой порядковый номер\n";
			Sleep(2000);
			cleanse(2);
			check = true;
		}
	} while (check);
	return poryad;
}