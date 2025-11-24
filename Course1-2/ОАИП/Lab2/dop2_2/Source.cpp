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
		else if (int(input) >= 48 && int(input) <= 57 || input == ' ' || input == char(13)) {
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
		tempStr = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации для очистки

	} while (input != char(13));
	delete[] tempStr;
	cout << endl;
	return str + 1;
}

int main() {
	setlocale(LC_ALL, "ru");
	cout << "Введите строку из чисел и нулей\n";
	char* buff = get(1), max[50]; // ввод строки
	int numb = 0;
	ofstream in("TEXT1.txt");
	in << buff << endl; // запись строки в файл
	in.close();
	ifstream out("TEXT1.txt");
	int maxI = 0;
	for (; !out.eof();) { // цикл проверки на максимальную длину слова
		out >> buff;
		if (out.eof()) break;
		int i = 0;
		for (; buff[i] != '\0'; i++) {}
		if (maxI < i) {
			maxI = i;
			for (int d = 0; buff[d] != '\0'; d++) {
				max[d] = buff[d];
			}
			max[maxI] = '\0';
		}
	}
	cout << "Самая длинная комбинация оказалось: " << max; //результат
}