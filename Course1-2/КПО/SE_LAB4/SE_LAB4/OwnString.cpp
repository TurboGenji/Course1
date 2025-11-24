#include <iostream>
#include <Windows.h>
#include <conio.h>
using namespace std;

class str {
public:
	str() {
		line = new char[1];
	}
	char* line;
	char* get() {
		int i = 0;
		int startPoint = getXcoord();
		char input, * templine;
		line = new char[i + 1];
		do {//создаем ввод с бесконечной длинной ввода
			input = _getch();//ввод символа
			if (input == char(8) && i > 0) {//удаление символа
				line[i] = ' ';
				i--;
				set(startPoint + i, getYcoord());
				cout << ' ';
				set(startPoint + i, getYcoord());
			}
			else {
				templine = new char[i + 1];//создаем массив с временной записью того, что у нас есть в основном
				for (int d = 0; d < (i + 1); d++) {//переписываем в него
					templine[d] = line[d];
				}
				i++;
				line = new char[i + 1];//создаем по новой основной массив
				for (int d = 0; d < (i + 1); d++) line[d] = templine[d]; //переписываем обратно то, что было
				if (input == char(13)) {//обозначаем конец строки символом \0
					line[i] = char(0);
				}
				else {//вписываем в строку символ
					line[i] = input;
				}
				cout << line[i];
			}
			templine = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации для очистки
		} while (input != char(13));
		len = i;
		line++;
		delete[] templine;
		cout << endl;
		return line;
	}

	int pars() {
		int i = 0;
		int res = 0;
		do {
			if (int(line[i]) >= 48 && int(line[i]) <= 57 || line[i] == '\0') i++;
			else return 0;
		} while (line[i] != '\0');
		i--;
		int power = 0;
		do {
			res += (int(line[i]) - 48) * pow(10, power);
			i--;
			power++;
		} while (i >= 0);
		return res;
	}

	int length() {
		return len - 1;
	}
	str operator = (str x) {
		this->len = x.len;
		this->line = new char[this->len];
		for (int i = 0; i < this->len; i++) this->line[i] = x.line[i];
		return x;
	}


private:
	int len;
	void set(int x, int y) {
		COORD c = { x, y };
		SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
	}

	int getYcoord() {
		CONSOLE_SCREEN_BUFFER_INFO info_y;
		GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info_y);
		return info_y.dwCursorPosition.Y;
	}
	int getXcoord() {
		CONSOLE_SCREEN_BUFFER_INFO info_y;
		GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info_y);
		return info_y.dwCursorPosition.X;
	}
};