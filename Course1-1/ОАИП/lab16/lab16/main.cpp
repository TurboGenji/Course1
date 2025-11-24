#include <iostream>
#include <Windows.h>
#include <locale>
#include <conio.h>
using namespace std;

bool task1();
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
			bool res = task1();
			if (res == true) cout << "По диагонали есть такой элемент\n";
			else cout << "По диагонали нет такого элемента\n";
			system("PAUSE");
			system("cls");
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
bool task1() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	bool have = false;
	int y, x, number, ** A;
	cout << "Введите размерность массива:\n";
	cin >> y;
	cin >> x;
	A = new int*[y];//создаем массив
	for (int i = 0; i < y; i++) {
		A[i] = new int[x];
	}
	for (int i = 0; i < y; i++) {//рандомизируем его
		for (int d = 0; d < x; d++) {
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 100);
		}
	}
	for (int i = 0; i < y; i++) {//выводим для наглядности
		for (int d = 0; d < x; d++) {
			cout << A[i][d] << ' ';
		}
		cout << endl;
	}
	cout << "Введите число для проверки\n";//просим ввести число
	cin >> number;
	for (int i = 0; i < x && i < y; i++) {//цикл проверки поиска числа, которое ищется по диагонали
		if (A[i][i] == number) {
			have = true;
			break;
		}
	}
	return have;
}

void task2(){
	setlocale(LC_ALL, "ru");
	int i = 0; 
	char input, *str, *tempStr;
	str = new char[i + 1];
	do {//создаем ввод с бесконечной длинной ввода
		system("cls");
		cout << "Введите строку: \n";
		for (int d = 1; d < (i+1); d++) {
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
	int d=1;
	do {//поиск слов начинающихся на 'b' и их вывод
		if (str[d] == 'b' && str[d-1] == ' ' || str[d] == 'b' && d == 1) {
			while (str[d] != ' ' && str[d] != char(0)) {
				cout << str[d];
				d++;
			}
			cout << endl;
		}
		d++;
	} while (d < (i + 1));
	system("PAUSE");
	system("cls");
}