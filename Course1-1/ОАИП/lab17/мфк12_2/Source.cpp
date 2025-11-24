//2. Проверить, есть ли в матрице хотя бы одна строка, содержащая отрицательный элемент, и найти ее номер.Все элементы столбца с таким же номером уменьшить вдвое.

#include <iostream>
#include <locale>
using namespace std;

void check(int**, int, int);

void main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int y, x, **mas;
	cout << "Введите размерность матрицы\n";
	cin >> y;
	cin >> x;
	mas = new int*[y];
	for (int i = 0; i < y; i++) {
		mas[i] = new int[x];
	}
	for (int i = 0; i < y; i++) {//рандомизируем
		for (int d = 0; d < x; d++) {
			mas[i][d] = rand() % 20 - 10;
			cout << mas[i][d] << ' ';
		}
		cout << endl;
	}
	check(mas, y, x);
	cout << "Результат программы:\n";
	for (int i = 0; i < y; i++) {
		for (int d = 0; d < x; d++) {
			cout << mas[i][d] << ' ';
		}
		cout << endl;
	}
}

void check(int** mas, int y, int x) {
	for (int i = 0; i < y; i++) {//делаем проверку на отрицательную строку и делим на 2 столбец при успешной проверку
		for (int d = 0; d < x; d++) {
			if (mas[i][d] < 0) {
				for (int k = 0; k < y; k++) {
					mas[k][i] /= 2;
				}
				break;
			}
		}
	}
}