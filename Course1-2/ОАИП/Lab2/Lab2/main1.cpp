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
		tempStr = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации для очистки

	} while (input != char(13));
	delete[] tempStr;
	return str + 1;
}

int main() {
	setlocale(LC_ALL, "ru");
	cout << "Введите 3 строки\n";
	char* buff, buffing[50], temp[50];
	ofstream first("FILE1.txt");
	if (first.is_open()) {
		for (int i = 0; i < 3; i++) {
			buff = get(1 + i);
			first << buff << endl;
			cout << endl;
		}
	}
	first.close();
	ifstream outside("FILE1.txt");
	if (outside.is_open()) { //берем первое слово
		outside >> buffing;
		outside.close();
	}
	else return 0;
	outside.open("FILE1.txt");
	ofstream inside("FILE2.txt");
	for (int i = 0; i < 3; i++) { // проверка на наличие слова в строке
		outside.getline(temp, 50); // берем строку
		bool check = false;
		for (int i = 0; temp[i] != '\0' && check != true; i++) {
			if (temp[i] == buffing[0]) { // проверяем посимвольно
				for (int d = i; buffing[d] != '\0'; d++) {
					if (buffing[d] == temp[d]) check = true;
					else {
						check = false;
						break;
					}
				}
			}
		}
		if (check) continue;
		inside << temp << endl; // записываем, если не появилось
	}
}