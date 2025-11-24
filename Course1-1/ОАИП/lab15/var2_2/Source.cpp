#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int y, x, **A;
	cout << "¬ведите размерность матрицы\n";
	cin >> y;
	cin >> x;
	A = new int* [y];
	for (int i = 0; i < y; i++) {
		A[i] = new int[x];
	}
	for (int i = 0; i < y; i++) {
		for (int d = 0; d < x; d++) {// рандомизируем элементы
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 10);
		}
	}
	cout << "ћатрица до: \n";
	for (int i = 0; i < y; i++) {// вывод дл€ нагл€дности
		for (int d = 0; d < x; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}
	cout << endl;
	int maxY, maxX, max = 0;
	for (int i = 0; i < y; i++) { //находим максимальный элемент и его координаты
		for (int d = 0; d < x; d++) {
			if (max < A[i][d]) {
				maxY = i;
				maxX = d;
				max = A[i][d];
			}
		}
	}
	for (int i = 0; i < x; i++) {// мен€ем первую строку и найденную местами
		int change;
		change = A[0][i];
		A[0][i] = A[maxY][i];
		A[maxY][i] = change;
	}
	for (int i = 0; i < y; i++) {// мен€ем первый столбец и найденный местами
		int change;
		change = A[i][0];
		A[i][0] = A[i][maxX];
		A[i][maxX] = change;
	}
	cout << "ћатрица после:\n";// результат
	for (int i = 0; i < y; i++) {
		for (int d = 0; d < x; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}
	for (int i = 0; i < y; i++) {
		delete[] A[i];
	}
	delete[] A;
}