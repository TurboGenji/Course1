#include <iostream>
#include <stdio.h>
#include <cmath>
using namespace std;

void main() {
	setlocale(LC_ALL, "Rus");
	float s=5.9, f=1.2*pow(10,4), c, h, y;
	int m=6, i;
	for (i = 0; i < 3; i++) { //устраиваем цикл из трех повторов
		printf("Введите значение c: \n");
		cin >> c; //Вводим значения требуемые для задания
		y = (s + c) / log(f) / exp(-s); //находим переменную у
		h = (y - m) / log(y); //находим переменную h
		printf("y=%5.2f\t", y); //выводим у, но только с 2 знаками после запятой
		printf("z=%5.2f\n", h); //выводим h, но только с 2 знаками после запятой
	}
}