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
		for (int d = 0; d < x; d++) { //рандомизируем массив
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 10);
		}
	}
	cout << endl;
	for (int i = 0; i < y; i++) { //выводим для наглядности
		for (int d = 0; d < x; d++) {
			cout << A[i][d] << ' ';
		}
		cout << endl;
	}
	int index;
	bool done = false;
	for (int i = 0; i < y && done == false; i++) { //цикл поиска 0
		for (int d = 0; d < x; d++) {
			if (A[i][d] == 0) {
				index = i;
				done = true;
				for (int k = 0; k < y; k++) { //не выходя из цикла уменьшаем столбец с индексом строки с нулем
					A[k][i] = A[k][i] / 2;
				}
				break;
			}
		}
	}
	index++;
	cout << endl;
	cout << "Строка с 0 явялется: " << index; //результат
	cout << "\nМассив с уменьшенным в два раза столбцом выглядит следующим образом: \n";
	for (int i = 0; i < y; i++) {
		for (int d = 0; d < x; d++) {
			cout << A[i][d] << ' ';
		}
		cout << endl;
	}
	for (int i = 0; i < y; i++) {
		delete[] A[i];
	}
	delete[] A;
}