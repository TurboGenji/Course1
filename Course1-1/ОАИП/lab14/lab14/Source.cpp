#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	const int n = 5;
	double A[n][n], Y[n], max = 0;
	for (int i = 0; i < n; i++) {
		for (int d = 0; d < n; d++) {
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 100);
		}
	}
	for (int i = 0; i < n; i++) {
		Y[i] = A[i][i];
		if (A[i][i] > max) max = A[i][i];
	}
	for (int i = 0; i < n; i++) {
		Y[i] = Y[i] / max;
	}
	for (int i = 0; i < n; i++) {
		for (int d = 0; d < n; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}
	cout << endl << "Наибольший элемент: " << max;
	cout << endl << "Новый массив:\n";
	for (int i = 0; i < n; i++) {
		cout << Y[i] << " ";
	}
	
}