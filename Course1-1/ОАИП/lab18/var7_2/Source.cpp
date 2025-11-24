//2. Даны три файла целых чисел одинакового размера с именами A, B и C.
// Создать новый файл с именем D, в котором чередовались бы элементы исходных файлов с одним и тем же номером : a0, b0, c0, a1, b1, c1, a2, b2, c2, ... .

#include <iostream>
#include <stdio.h>
using namespace std;

void main() {
	FILE* text;
	errno_t err;
	char str[50], str1[50], str2[50];
	int* num, * num1, * num2;
	err = fopen_s(&text, "file1.txt", "r");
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
	cout << endl;
	fclose(text);
	fopen_s(&text, "file2.txt", "r");
	fgets(str1, 50, text);
	i = 0, times = 0;
	do {//считаем количество чисел
		if (str1[i] == ' ' || str1[i] == '\0')
			times++;
		i++;
	} while (str1[i] != '\0');
	times++;
	num1 = new int[times];
	res = 0, n = 0, k = times - 1;
	for (; i >= 0; i--) {//переводим строку в числа
		res = 0;
		n = 0;
		while (str1[i] != ' ' && str1[i] != '\0' && i >= 0) {
			res += (char(str1[i]) - 48) * pow(10, n);
			i--;
			n++;
		}
		if (res != 0) {
			num1[k] = res;
			k--;
		}
	}
	for (int i = 0; i < times; i++) {//выводим для наглядности
		cout << num1[i] << ' ';
	}
	cout << endl;
	fclose(text);
	fopen_s(&text, "file3.txt", "r");
	fgets(str2, 50, text);
	i = 0, times = 0;
	do {//считаем количество чисел
		if (str2[i] == ' ' || str2[i] == '\0')
			times++;
		i++;
	} while (str2[i] != '\0');
	times++;
	num2 = new int[times];
	res = 0, n = 0, k = times - 1;
	for (; i >= 0; i--) {//переводим строку в числа
		res = 0;
		n = 0;
		while (str2[i] != ' ' && str2[i] != '\0' && i >= 0) {
			res += (char(str2[i]) - 48) * pow(10, n);
			i--;
			n++;
		}
		if (res != 0) {
			num2[k] = res;
			k--;
		}
	}
	for (int i = 0; i < times; i++) {//выводим для наглядности
		cout << num2[i] << ' ';
	}
	fclose(text);
	fopen_s(&text, "result.txt", "w");
	for (int i = 0; i < times; i++) {
		fprintf(text, "%d %d %d ", num[i], num1[i], num2[i]);
	}
}