#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <fstream>
using namespace std;

void set(int x, int y) {
	COORD c = { x, y };
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

char* get(int line) {
	int i = 0;
	char input, * str, * tempStr;
	str = new char[i + 1];
	do {//создаем ввод с бесконечной длинной ввода
		input = _getch();//ввод символа
		if (input == char(8)) {//удаление символа
			str[i] = ' ';
			i--;
			set(i, line);
			cout << ' ';
			set(i, line);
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
	cout << endl;
	return str + 1;
}

int main() {
	setlocale(LC_ALL, "ru");
	cout << "¬ведите строку из чисел и букв\n";
	char *buff = get(1);
	int numb = 0;
	ofstream in("TEXT1.txt");
	in << buff << endl;
	in.close();
	ifstream out("TEXT1.txt");
	for (; !out.eof();) {//цикл до окончани€ файла
		out >> buff;
		int i = 0;
		for (int d = 0; buff[d] != '\0'; i++, d++){}
		for (int d = i - 1, power = 0; d >= 0; d--, power++) {// цикл перевода символов в число
			if (int(buff[d]) >= 48 && int(buff[d]) <= 57) {
				numb += (int(buff[d]) - 48) * pow(10, power);
			}
			else {
				numb = 0;
				break;
			}
		}
		if (numb != 0) {
			if (numb % 2 != 0) cout << numb << endl; // вывод числа, если оно нечетное
		}
	}
}