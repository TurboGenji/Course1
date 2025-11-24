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
	return str + 1;
}

int main() {
	setlocale(LC_ALL, "ru");
	cout << "¬ведите строку из слов\n";
	char* input = get(1), buff[30];
	ofstream into("TEXT1.txt");
	into << input << endl; // записываем стркоу в файл
	into.close();
	ifstream out("TEXT1.txt");
	ofstream result("TEXT2.txt");
	cout << endl;
	do {//делаеим проверку, если в начале слова есть символ 'p'
		out >> buff;
		if (tolower(buff[0]) == 'p') {
			cout << buff << endl;
			result << buff << endl;
		}
	} while (!out.eof());
}