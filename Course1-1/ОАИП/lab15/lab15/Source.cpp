#include <iostream>
#include <stdlib.h>
#include <stdio.h>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int n, *A;
	cout << "Введите размерность массива\n";
	cin >> n;
	A = (int*)malloc(n * sizeof(int)); //выделяем память под массив
	for (int i = 0; i < n; i++) {
		*(A + i) = (int)(((double)rand() / (double)RAND_MAX) * 100 - 30); //рандомизируем массив
	}
	cout << "Полученный массив:\n";
	for (int i = 0; i < n; i++) { //выводим для наглядности
		cout << A[i] << " ";
	}
	cout << endl;
	int sum = 0, min =100;
	for (int i = 0; i < n; i++) { //находим минимальный элемент в массиве
		if (A[i] < min) {
			min = A[i];
		}
	}
	for (int i = 0; i < n; i++) { //получаем сумму пока не встретим минимальное значение
		if (A[i] == min) break;
		if (A[i] > 0) sum += A[i];
	}
	cout << "Суммой положительных элементов массива до минимального равна: " << sum; //вывод результата
	free(A);
}