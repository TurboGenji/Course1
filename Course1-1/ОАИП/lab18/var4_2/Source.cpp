//2. Компоненты файла f – целые двухзначные числа.Получить файл g, образованный из f включением только чисел больших некоторого числа, вводимого с клавиатуры.

#include <iostream>
#include <stdio.h>
using namespace std;

void main() {
	setlocale(LC_ALL, "ru");
	FILE* text;
	errno_t err;
	char str[50], str1[50];
	int* num;
	err = fopen_s(&text, "f.txt", "r");
	if (err != 0) {
		cout << "Error";
		return;
	}
	cout << "Reading...\n";
	fgets(str, 50, text);
	int i = 0, times = 0;
	do {//считаем количество чисел
		if (str[i] == ' ' || str[i] == '\0')
			times++;
		i++;
	} while (str[i] != '\0');
	times++;
	num = new int[times];
	int res = 0, n = 0, k = times - 1;
	for (; i >= 0; i--) {//переводим строку в числа
		res = 0;
		n = 0;
		while (str[i] != ' ' && str[i] != '\0' && i >= 0) {
			res += (char(str[i]) - 48) * pow(10, n);
			i--;
			n++;
		}
		if (res != 0) {
			num[k] = res;
			k--;
		}
	}
	for (int i = 0; i < times; i++) {//выводим для наглядности
		cout << num[i] << ' ';
	}
	cout << "\nВведите число, которое будет минимальным для сортировки массива: ";
	int g;
	cin >> g;
	for (int i = 0; i < times; i++) {
		if (num[i] < g) {
			for (int d = i; d < times; d++) {
				num[d] = num[d + 1];
 			}
			times--;
			i--;
		}
	}
	fclose(text);
	fopen_s(&text, "g.txt", "w");
	for (int i = 0; i < times; i++) {
		fprintf(text, "%d ", num[i]);
	}
}