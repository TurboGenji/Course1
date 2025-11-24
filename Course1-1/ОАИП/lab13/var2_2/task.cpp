#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	char string[99], input, space = char(32);
	int i = 0;
	char* clone = string;
	cout << "¬ведите несколько строк из 0 и 1\n";
	do { //цикл ввода строки
		input = _getch();
		if (input == '1' || input == '0' || input == char(32)) {
			*(clone + i) = input;
			i++;
			cout << input;
		}
		if (input == char(8)) {
			i--;
			*(clone + i) = char(0);
			system("cls");
			cout << "¬ведите несколько строк из 0 и 1\n";
			for (int i = 0; *(clone + i) == '1' || *(clone + i) == '0' || *(clone + i) == char(32); i++) {
				cout << *(clone + i);
			}
		}
		if (input == char(13)) *(clone + i) = char(0); //завершение ввода
	} while (input != char(13));
	i = 0;
	int count, countMin = 1000;
	do { //цикл проверки
		count = 0;
		while (*(clone + i) != char(32) && *(clone + i) != char(0)) { //подсчет длины слова
			count++;
			i++;
		}
		if (countMin > count) countMin = count; //запоминание минимальной длины
		i++;
	} while (*(clone + i) == '1' || *(clone + i) == '0' || *(clone + i) == char(32));
	cout << "\n—амой короткой записью была запись длинной: " << countMin; //вывод результата
}