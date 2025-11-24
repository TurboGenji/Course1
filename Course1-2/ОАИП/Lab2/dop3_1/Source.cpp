#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <fstream>
using namespace std;

void set(int x, int y) { //ставим курсор в точку
	COORD c = { x, y };
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

int getYcoord() { //получаем положение курсора
	CONSOLE_SCREEN_BUFFER_INFO info_y; 
	GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info_y);
	return info_y.dwCursorPosition.Y;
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
				str[i] = '\0';
			}
			else if (input == char(27)) {
				str[0] = '\0';
				cout << endl;
				return str;
			}
			else {//вписываем в строку символ
				str[i] = input;
			}
			cout << str[i];
		}
		tempStr = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации для очистки

	} while (input != char(13));
	delete[] tempStr;
	cout << endl;
	return str + 1;
}

int main() {
	setlocale(LC_ALL, "ru");
	char input, *buffing;
	ofstream in("TEXT1.txt");
	int i = 0;
	cout << "Введите 3 строки или более. Для завершения ввода нажмите ESC\n";
	do {// ввод строк
		buffing = get();
		in << buffing << endl;
		i++;
	} while (buffing[0]!= '\0' || i < 3);
	cout << "С какой строки скопировать?\n";
	int from;
	do {// ввод откуда до куда
		for (int d = 0; d < 50; d++) cout << ' ';
		set(0, getYcoord());
		cin >> from;
	} while (!(from <= i));
	in.close();
	ifstream out("TEXT1.txt");
	ofstream res("TEXT2.txt");
	for (int d = 1; !out.eof(); d++) {// цикл ввода строк в обозначенном диапазоне
		char buff[50];
		out.getline(buff, 50);
		if (d >= from && d <= from + 3) res << buff << endl;
	}
}