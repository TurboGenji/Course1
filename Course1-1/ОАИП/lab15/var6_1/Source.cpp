#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int n;
	float *A;
	cout << "Введите размерность массива: ";
	cin >> n;
	A = (float*)malloc(n * sizeof(float));
	for (int i = 0; i < n; i++) {
		A[i] = (float)(((double)rand() / (double)RAND_MAX) * 15 - 10); //рандомизируем массив
	}
	for (int i = 0; i < n; i++) {
		cout << A[i] << ' ';
	}
	float sum = 0, min = 1000;
	for (int i = 0; i < n; i++) {
		if (A[i] < min) min = A[i];
	}
	for (int i = 0; i < n && A[i] <= 0; i++) {
		sum += A[i]; 
	}
	cout << "\nМинимальным элементом является: " << min;
	cout << "\nСумма элементов до первого положительного: " << sum;
	free(A);
}