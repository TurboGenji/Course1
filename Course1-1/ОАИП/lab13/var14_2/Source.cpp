#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	char string[99], input, space = char(32);
	int i = 0;
	char* clone = string;
	cout << "¬ведите числа\n";
	do {//цикл ввода строки
		input = _getch();
		if (input == char(8)) {
			i--;
			*(clone + i) = char(0);
			system("cls");
			cout << "¬ведите числа\n";
			for (int d = 0; d <= i; d++) {
				cout << *(clone + d);
			}
		}
		if (input != char(8) && (int)input >= 48 && (int)input <=58 || input == char(32)) {
			*(clone + i) = input;
			i++;
			cout << input;
		}
		if (input == char(13)) *(clone + i) = char(0);//завершение ввода
	} while (input != char(13));
	i--;
	cout << endl;
	do {//цикл проверки
		int res = 0, d = 0;
		while (*(clone + i) != char(32) && i>=0) {
			res += ((int)*(clone + i) - 48) * pow(10, d); // перевод введеной строки в число
			d++;
			i--;
		}
		if ((res % 2) == 0) cout << res << space << "€вл€етс€ четным\n"; //проверка на четность и вывод этого числа в случае четности
		i--;
	} while (i>=0);
}