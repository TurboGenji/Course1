//1. Ќайти номера четных элементов, сто€щих на нечетных местах в одномерном массиве.

#include <iostream>
#include <locale>
using namespace std;

void count(int*, int);

void main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int n, *mas;
	cout << "¬ведите размер массива:\n";
	cin >> n;
	mas = new int[n];
	for (int i = 0; i < n; i++) {//рандомизируем
		mas[i] = rand() % 10;
		cout << mas[i] << ' ';
	}
	cout << endl << endl;
	count(mas, n);
}

void count(int* mas, int n) {
	for (int i = 0; i < n; i++) {//находим четные элементы на нечетных местах
		if (((i + 1) % 2) == 1) {
			if ((mas[i] % 2) == 0) {
				cout << (i+1) << ' ';
			}
		}
	}
}