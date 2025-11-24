#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	char string[99], select[99], input, space = char(32);
	int i = 0, from, to;
	cout << "¬ведите строку\n";
	do { //цикл ввода текста
		input = _getch();
		if (input == char(8)) {
			i--;
			string[i] = char(0);
			system("cls");
			cout << "¬ведите строку\n";
			for (int d = 0; d <= i; d++) {
				cout << string[d];
			}
		}
		if (input != char(8) && input != char(13)) {
			string[i] = input;
			i++;
			cout << input;
		}
		if (input == char(13)) string[i] = char(0); //завершение ввода
	} while (input != char(13));
	cout << "\n¬ведите откуда до куда вы выделите текст\n"; //выбор откуда и до куда выделить текст
	cin >> from;
	cin >> to;
	for (int i = 0; i < (to - from + 1); i++) { //цикл выделение символов в отдельный массив
		select[i] = string[from + i - 1];
	}
	cout << endl;
	for (int i = 0; i < (to - from); i++) { //вывод выделенных
		cout << select[i];
	}
}