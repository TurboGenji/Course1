#include <iostream>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int n, * A;
	cout << "Введите размерность массива\n";
	cin >> n;
	A = (int*)malloc(n * sizeof(int)); //выделяем память под массив
	for (int i = 0; i < n; i++) {
		*(A + i) = (int)(((double)rand() / (double)RAND_MAX) * 100 - 50); //рандомизируем массив
	}
	cout << "Полученный массив:\n";
	for (int i = 0; i < n; i++) { //выводим для наглядности
		cout << A[i] << " ";
	}
	cout << endl;
	int max = -10000;
	bool done = false;
	for (int i = 0; i < n && done != true; i++) {
		if (A[i] < 0) {
			for (int d = 0; d < n; d++) {
				if (max < A[d] && A[d] < 0) max = A[d];
			}
			cout << "Максимальный элемент, который меньше 0: " << max;
			done = true;
			break;
		}
		else if (i == (n - 1) && A[i] >= 0) {
			cout << "Отрицательных элементов не оказалось";
		}
	}
	free(A);
}