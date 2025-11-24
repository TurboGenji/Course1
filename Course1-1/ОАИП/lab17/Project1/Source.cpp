#include <iostream>
#include <locale>
using namespace std;

int mult(int **, int *, int);

int x, y;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int** A, * B, *res;
	cout << "Введите размерность матрицы и длину матрицы-столбца:\n";
	cin >> y >> x;
	B = new int[x];
	A = new int *[y];
	for (int i = 0; i < y; i++) {
		A[i] = new int[x];
	}
	for (int i = 0; i < y; i++) {//
		for (int d = 0; d < x; d++) {
			A[i][d] = rand() % 200;
			cout << A[i][d] << ' ';
		}
		cout << endl;
	}
	cout << endl;
	for (int i = 0; i < x; i++) {
		B[i] = rand() % 200 - 150;
		cout << B[i] << ' ';
	}
	cout << endl;
	res = new int[y]; 
	int** matrix = A, * column = B;
	bool done = false;
	for (int k = 0; k < x; k++) {//проверяем, если в массиве B все отрицательные
		if (B[k] >= 0) {
			done = false;
			break;
		}
		else done = true;
	}
	cout << endl;
	if (done == true) {
		for (int i = 0; i < y; i++) {
			res[i] = mult(matrix, column, i);
			cout << res[i] << endl;//выводим сразу результат
		}
	}
	else {
		cout << "\nБыли положительные значения в матрице строке";
	}
	
}

int mult(int **A, int *B, int l) {
	int mul = 0;
	for (int d = 0; d < x; d++) {//производим умножение
		mul += A[l][d] * B[d];
	}
	return mul;
}