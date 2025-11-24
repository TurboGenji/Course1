#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int y, x, ** A;
	cout << "Введите размерности матрицы\n";
	cin >> y;
	cin >> x;
	A = new int* [y];
	for (int i = 0; i < y; i++) {
		A[i] = new int[x];
		for (int d = 0; d < x; d++) {
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 3);
		}
	}
	cout << endl;
	for (int i = 0; i < y; i++) {
		for (int d = 0; d < x; d++) {
			cout << A[i][d] << ' ';
		}
		cout << endl;
	}
	cout << endl;
	int count =0;
	for (int i = 0; i < x; i++) { //цикл проверки на наличие 0 в столбце
		for (int d = 0; d < y; d++) {
			if (A[d][i] == 0) {
				count++;
				break;
			}
		}
	}
	int countS, index = 0, maxCount=0;
	for (int i = 0; i < y; i++) {
		countS = 0;
		for (int d = 1; d < (x-1); d++) { //цикл подсчета повторяющихся элементов и запоминания номера строки
			if (A[i][d - 1] == A[i][d]) countS++;
			if (maxCount < countS) {
				maxCount = countS;
				index = i;
			}
		}
	}
	index++;
	cout << "\nСтрока с максимальным количеством одинаковых символов подряд: " << index;
	cout << "\nКоличество колонок с 0: " << count;
	for (int i = 0; i < y; i++) {
		delete[] A[i];
	}
	delete[] A;
}