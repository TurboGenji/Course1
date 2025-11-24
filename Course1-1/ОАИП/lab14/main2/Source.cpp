#include <iostream>
#include <locale>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	const int n = 5;
	int A[n][n], column;
	for (int i = 0; i < n; i++) {
		for (int d = 0; d < n; d++) {
			A[i][d] = (int)(((double)rand() / (double)RAND_MAX) * 200 - 50);
		}
	}
	for (int i = 0; i < n; i++) {
		for (int d = 0; d < n; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}
	bool done = false;
	for (int i = 0; i < n; i++) {
		for (int d = 0; d < n; d++) {
			if (A[d][i] < 0) {
				done = true;
				break;
			}
			if (d == (n - 1)) {
				if (i > 0) {
					for (int k = 0; k < n; k++) {
						A[k][i - 1] = -A[k][i - 1];
					}
				}
				column = i;
				done = false;
			}
		}
		if (done == false) {
			cout << "Неотрицательные колонны\n";
			for (int d = 0; d < n; d++) {
				cout << A[d][column] << endl;
			}
			cout << endl;
			if (i > 0) {
				cout << "Колонна до нее с противоположным знаком\n";
				for (int d = 0; d < n; d++) {
					cout << A[d][column - 1] << endl;
				}
			}
		}
	}
}