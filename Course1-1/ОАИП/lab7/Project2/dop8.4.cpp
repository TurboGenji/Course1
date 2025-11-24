#include <iostream>
using namespace std;

void main() {
	setlocale(LC_CTYPE, "Rus");
	int a, b, c, d, test, f;
	for (int a = 0; a <= 9; a++) {
		for (int b = 0; b <= 9; b++) {
			for (int c = 0; c <= 9; c++) {
				for (int d = 0; d <= 9; d++) {
					if (a == b && c == d || a == c && b == d || a == d && b == c) {
						test = a * 1000 + b * 100 + c * 10 + d;
						f = a + b + c + d;
						if (f == 30) {
							f = test % 2;
							if (f == 0) {
								f = test % 7;
								if (f == 0) {
									f = test % 11;
									if (f == 0) {
										cout << "Номер машины может быть: " << test << "\n";
									}
								}
							}
						}
					}
				}
			}
		}
	}
}