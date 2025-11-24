#include <iostream>
using namespace std;

void main() {
	setlocale(LC_ALL, "Rus");
	int a, b, c, d, r;
	for (int a = 0; a <= 9; a++) {
		for (int b = 0; b <= 9; b++) {
			for (int c = 0; c <= 9; c++) {
				for (int d = 0; d <= 9; d++) {
					if (a != b && a != c && a != d && b != c && b != d && c != d && a!=0) {
						r = a * 1000 + b * 100 + c * 10 + d;
						cout << r << " ";
					}
				}
			}
		}
	}
}