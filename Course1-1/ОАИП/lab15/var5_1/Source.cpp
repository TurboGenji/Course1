#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int n;
	float* A;
	cout << "Введите размерность массива: \n";
	cin >> n;
	A = (float*)malloc(n * sizeof(float));
	for (int i = 0; i < n; i++) {
		A[i] = (float)(((double)rand() / (double)RAND_MAX) * 10); //рандомизируем массив
	}
	cout << "Полученный массив:\n";
	float min = 1000;
	int index, count = 0;
	for (int i = 0; i < n; i++) { //выводим для наглядности
		cout << A[i] << " ";
		if (min > A[i]) {
			min = A[i];
			index = i;
		}
		if (A[i] == 0) count++;
	}
	float sum = 0;
	for (int i = 0; i < (n - index); i++) { //подсчет суммы элементов после минимального элемента
		sum += A[index + i];
	}
	cout << "\n\nКоличество элементов равных 0: " << count;
	cout << "\nСумма элементов после минимального равна: " << sum << endl;
	free(A);
}