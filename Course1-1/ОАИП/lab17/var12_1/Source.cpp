//1. Найти количество отрицательных элементов, стоящих на чётных местах в одномерном массиве.
#include <iostream>
#include <locale>
using namespace std;

int count(int*, int);

void main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int n, *mas, res;
	cout << "Введите размерность массива\n";
	cin >> n;
	mas = new int[n];
	for (int i = 0; i < n; i++) {//рандомизируем
		mas[i] = rand() % 20 - 10;
		cout << mas[i] << ' ';
	}
	res=count(mas, n);
	cout << "\nКоличество четных отрицательных элементов составило: " << res;
}

int count(int* mas, int n) {//находим количество отрицательных на четных местах
	int res = 0;
	for (int i = 0; i < n; i++) {
		if (((i+1) % 2) == 0) {
			if (mas[i] < 0) {
				res++;
			}
		}
	}
	return res;
}