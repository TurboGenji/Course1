#include <iostream>
#include <Windows.h>
#include <locale>
#include <conio.h>
using namespace std;

void task1();
void task2();

int main() {
	setlocale(LC_ALL, "ru");
	int func;
	while (true) {
		cout << "Введите номер задания: \n1 - первое задание\n2 - второе задание \n3 - вызод из программы\n";
		cin >> func;
		system("cls");
		switch (func) {//создание системы интерфейса
		case 1: {
			task1();
			
			break;
		}
		case 2: {
			task2();
			break;
		}
		case 3: {
			return 0;
		}
		}
	}
}

void task1() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int y, x, ** A;
	cout << "Введите размер матрицы:\n";
	cin >> y;
	cin >> x;
	A = new int* [y];//создаем массив
	for (int i = 0; i < y; i++) {
		A[i] = new int[x];
	}
	for (int i = 0; i < y; i++) {//рандомизируем его
		for (int d = 0; d < x; d++) {
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 4 - 2);
		}
	}
	for (int i = 0; i < y; i++) {//выводим для наглядности
		for (int d = 0; d < x; d++) {
			cout << A[i][d] << ' ';
		}
		cout << endl;
	}
	int countO = 0, countPos = 0, countNeg = 0;
	for (int i = 0; i < y; i++) {
		for (int d = 0; d < x; d++) {
			if (A[i][d] == 0) countO++;
			else if (A[i][d] > 0) countPos++;
			else countNeg++;
		}
	}
	cout << "\nКоличество элементов меньше 0: " << countNeg;
	cout << "\nКоличество элементов равных 0: " << countO;
	cout << "\nКоличество элементов больше 0: " << countPos << endl;
	system("PAUSE");
	system("cls");
}

void task2() {
	setlocale(LC_ALL, "ru");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int i = 0;
	char input, * str, * tempStr;
	str = new char[i + 1];
	do {//создаем ввод с бесконечной длинной ввода
		system("cls");
		cout << "Введите строку: \n";
		for (int d = 1; d < (i + 1); d++) {
			cout << str[d];
		}
		input = _getch();//ввод символа
		if (input == char(8)) {//удаление символа
			i--;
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
		}
		tempStr = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации для очистки

	} while (input != char(13));
	delete[] tempStr;
	cout << endl;
	int d = 1, count = 0;
	do {//подсчет слов
		if (str[d] == ' ' || str[d] == char(0)) {
			count++;
		}
		d++;
	} while (d < (i + 1));
	cout << "\nКоличество слов в данном предложении равно: " << count << endl;
	system("PAUSE");
	system("cls");
}