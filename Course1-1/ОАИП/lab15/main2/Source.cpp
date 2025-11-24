#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int b, n, ** A;
	cout << "Введите размерность матрицы\n";
	cin >> b;
	cin >> n;
	A = new int*[b];
	for (int i = 0; i < b; i++) {
		A[i] = new int[n];
	}
	for (int i = 0; i < b; i++) {//рандомизуем массив
		for (int d = 0; d < n; d++) {
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 100 - 30);
		}
	}
	cout << "Матрица до: \n";
	for (int i = 0; i < b; i++) {//вывод для наглядности
		for (int d = 0; d < n; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}
	bool found = false;
	for (int i = 0; i < b && found != true; i++) {//нахождение строки с только положительными элементами
		for (int d = 0, sum = 0; d < n; d++) {
			if (A[i][d] < 0) { 
				break; 
			}
			if (d == (n - 1)) found = true;
			for (int k = 0; k < n && found == true; k++) {//нахождение суммы этих элементов
				sum += A[i][k];
			}
			for (int k = 0; k < b && found == true; k++) {//уменьшение каждого элемента на сумму
				for (int l = 0; l < n; l++) {
					A[k][l] = A[k][l] - sum;
				}
			}
		}
	}
	cout << "\nРезультат: \n";
	for (int i = 0; i < b; i++) {//результат
		for (int d = 0; d < n; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}
	for (int i = 0; i < b; i++) {
		delete[] A[i];
	}
	delete[] A;
}