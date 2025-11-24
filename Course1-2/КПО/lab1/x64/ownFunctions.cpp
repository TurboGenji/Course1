#include <iostream>
#include <Windows.h>
#include <conio.h>
#include "prototypes.h"
using namespace std;

void set(int x, int y) {
	COORD c = { x, y };
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}
void cleanse(int y) {
	Sleep(2000);
	set(0, y);
	for (int d = 0; d < 2; d++) {
		for (int i = 0; i < 50; i++) {
			cout << ' ';
		}
		cout << '\n';
	}
	set(0, y);
}
int getYcoord() {
	CONSOLE_SCREEN_BUFFER_INFO info_y;
	GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info_y);
	return info_y.dwCursorPosition.Y;
}

int pars(char* str) {
	int i = 0;
	int res = 0;
	while (true) {
		if (str[i] != '\0') i++;
		else break;
	}
	i--;
	int power = 0;
	do {
		res += (int(str[i]) - 48) * pow(10, power);
		i--;
		power++;
	} while (i >= 0);
	return res;
}

char* get(int line) {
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
		tempStr = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации дл€ очистки

	} while (input != char(13));
	delete[] tempStr;
	return str + 1;
}

int validity(bool year, bool vesok, int line) {
	bool check;
	int input;
	do {
		check = false;
		char* str;
		str = get(line);
		cout << endl;
		int i = 0;
		int yearIs;
		if (year == true) {
			yearIs = 10000;
		}
		else yearIs = 1;
		do {
			if (int(str[i]) >= 48 && int(str[i] <= 57)) i++;
			else {
				check = true;
				cout << "Ќайдены символы в вводе\n";
				break;
			}
		} while (str[i] != '\0');
		if (check == true) {
			cleanse(line);
			continue;
		}
		input = pars(str);
		int month = (input / yearIs) % 100;
		int days = input / 100 / yearIs;
		if (input < 100 * yearIs) {
			check = true;
			cout << "¬ведена слишком коротка€ дата\n";
		}
		else if (input > 10000 * yearIs) {
			check = true;
			cout << "¬ведена слишком длинна€ дата\n";
		}
		if (month > 12)
		{
			check = true;
			cout << "¬веден несуществующий мес€ц\n";
		}
		if (month == 2) {
			if (input > 10000) {
				if (days > (27 + vesok)) {
					check = true;
					cout << "¬веден несуществующий день\n";
				}
			}
			else {
				if (days > (27 + vesok)) {
					check = true;
					cout << "¬веден несуществующий день\n";
				}
			}
		}
		else if ((month % 2) == 0) {
			if (input / (100 * yearIs) > 30) {
				check = true;
				cout << "¬веден несуществующий день\n";
			}
		}
		else if ((month % 2) == 1) {
			if (input / (100 * yearIs) > 31) {
				check = true;
				cout << "¬веден несуществующий день\n";
			}
		}
		if (check == true) {
			cleanse(line);
		}
	} while (check == true);
	return input;
}