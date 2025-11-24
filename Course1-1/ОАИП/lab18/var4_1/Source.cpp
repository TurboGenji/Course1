//1. Компоненты файла fileA – целые отличные от нуля положительные и отрицательные числа.Получить файл fileB, состоящий из положительных чисел.

#include <stdio.h>
#include <iostream>
using namespace std;

void main() {
	setlocale(LC_ALL, "ru");
	FILE* text;
	errno_t err;
	char str[50], str1[50];
	int* num;
	err = fopen_s(&text, "fileA.txt", "r");
	if (err != 0) {
		cout << "Error";
		return;
	}
	cout << "Reading...\n";//чутка интерфейса
	fgets(str, 50, text);
	int i = 0, times = 0;
	do {//считаем количество отдельных элементов
		if (str[i] == ' ' || str[i] == '\0')
			times++;
		i++;
	} while (str[i] != '\0');
	times++;
	num = new int[times];// создаем массив на основе вычислений
	int res = 0, n = 0, k = times - 1;
	for (; i >= 0; i--) {//преобразуем строку в целочисленное
		res = 0;
		n = 0;
		while (str[i] != ' ' && str[i] != '\0' && i >= 0) {
			if (str[i] == '-') {
				res = -res;
			}
			else {
				res += (char(str[i]) - 48) * pow(10, n);
			}
			i--;
			n++;
		}
		if (res != 0) {
			num[k] = res;
			k--;
		}
	}
	for (int i = 0; i < times; i++) {//вывод массива для наглядности
		cout << num[i] << ' ';
	}
	for (int i = 0; i < times; i++) {
		if (num[i] < 0) {
			for (int d = i; d < times; d++) {
				num[d] = num[d + 1];
			}
			times--;
		}
	}
	fclose(text);//закрываем файл, где работали
	fopen_s(&text, "fileB.txt", "w");//создаем новый и записываем результат туда следующей командой
	for (int i = 0; i < times; i++) {
		fprintf(text, "%d ", num[i]);
	}
}