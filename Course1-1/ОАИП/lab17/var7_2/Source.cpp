//2. Если есть в матрице столбец, все элементы которого отрицательны, то найти среднее арифметическое этих элементов.Вычесть полученное значение из всех элементов матрицы.
#include <iostream>
#include <locale>
using namespace std;

int check(int**, int);

int x, y;

void main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int** A, res;
	cout << "Введите размерность матрицы:\n";
	cin >> y >> x;
	A = new int* [y];
	for (int i = 0; i < x; i++) {
		A[i] = new int[x];
	}
	for (int i = 0; i < y; i++) {//рандомизируем
		for (int d = 0; d < x; d++) {
			A[i][d] = rand() % 20 - 10;
			cout << A[i][d] << ' ';
		}
		cout << endl;
	}
	int** mas = A;
	for (int i = 0; i < x; i++) {
		res = check(mas, i);
		if (res != 0) {
			cout << "Умножение элементов отрицательного столбца под номером " << (i+1) << " дала: " << res << endl;
		}
	}
 }

int check(int** A, int column) {//умножаем столбец отрицательных чисел и возвращаем 0, если есть хоть один положительный
	int res = 1;
	for (int i = 0; i < y; i++) {
		if (A[i][column] >= 0) {
			return 0;
		}
 	}
	for (int i = 0; i < y; i++) {
		res *= A[i][column];
	}
	return res;
}