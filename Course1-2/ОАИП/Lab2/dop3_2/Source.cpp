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
			else {//вписываем в строку символ
				str[i] = input;
			}
			cout << str[i];
		}
		tempStr = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации дл€ очистки

	} while (input != char(13));
	delete[] tempStr;
	cout << endl;
	return str + 1;
}

int main() {
	setlocale(LC_ALL, "ru");
	cout << "¬ведите строку\n";
	char* str = get();// ввод строки
	ofstream in("TEXT1.txt");
	in << str << endl;// запись в файл
	in.close();
	ifstream out("TEXT1.txt");
	ofstream res("TEXT2.txt");
	for (; !out.eof();) {// переписывание слова в другой файл
		out >> str;
		res << str << endl;
	}
}