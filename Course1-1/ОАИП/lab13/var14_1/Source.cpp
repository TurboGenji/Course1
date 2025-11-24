#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	char string[99], input, space = char(32);
	int i = 0;
	cout << "¬ведите строку\n";
	do { // цикл ввода строки
		input = _getch();
		if (input == char(8)) {
			i--;
			string[i] = char(0);
			system("cls");
			cout << "¬ведите строку\n";
			for (int d = 0; d<=i; d++) {
				cout << string[d];
			}
		}
		if (input != char(8) && input != char(13)) {
			string[i] = input;
			i++;
			cout << input;
		}
		if (input == char(13)) string[i] = char(0); //завершение ввода строки
	} while (input != char(13));
	i = 0;
	int count, countMax = 0, countMin = 1000;
	do { //цикл проверки
		count = 0;
		while (string[i] != char(32) && string[i] != char(0)) {
			count++;
			i++;
		}
		i++;
		if (countMax < count) countMax = count; //если слово больше чем прошлое максимальное, то считаем его максимальным
		if (countMin > count) countMin = count; //если меньше минимального, то считаем минимальным
	} while (string[i - 1] != char(0));
	cout << "\n—амым длинным словом было слово из " << countMax << " слов\n";//вывод результата
	cout << "—амым коротким словом было слово из " << countMin << " слов\n";
}