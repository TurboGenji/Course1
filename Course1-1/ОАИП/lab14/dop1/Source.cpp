#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	const int n = 3;
	int A[2*n][2*n], column;
	for (int i = 0; i < (2*n); i++) {
		for (int d = 0; d < 2*n; d++) {
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 20 - 10);
		}
	}
	for (int i = 0; i < (2 * n); i++) {
		for (int d = 0; d < 2 * n; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}

	for (int i = 0; i < (2 * n); i++) {
		for (int d = 0; d < n; d++) {
			int change = A[d][i];
			A[d][i] = A[2 * n - 1 - d][2*n-1-i];
			A[2 * n - 1 - d][2*n-1-i] = change;
		}
	}
	cout << endl;
	cout << "Результат массива: \n";
	for (int i = 0; i < (2 * n); i++) {
		for (int d = 0; d < 2 * n; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}
}