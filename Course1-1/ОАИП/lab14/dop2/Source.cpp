#include <iostream>
using namespace std;

int main() {
	const int n = 7;
	int A[n][n], number = 1;
	for (int i = 0; i < n; i++) {
		for (int d = 0; d < n; d++) {
			A[i][d] = number;
			number++;
			if (number > n) number = 1;
		}
		number++;
	}
	for (int i = 0; i < n; i++) {
		for (int d = 0; d < n; d++) {
			cout << A[i][d] << " ";
		}
		cout << endl;
	}
}