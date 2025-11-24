#include <iostream>
using namespace std;

void main() {
	setlocale(LC_CTYPE, "Rus");
	int a, b, c, d, rub, res=0;
	for (int a = 0; a <= 2; a++) {
		for (int b = 0; b <= 5; b++) {
			for (int c = 0; c <= 20; c++) {
				for (int d = 0; d <= 50; d++) {
					rub = a * 50 + b * 20 + c * 5 + d * 2;
					if (rub == 100) {
						res = res + 1;
					}
				}
			}
		}
	}
	cout << "Количество комбинаций набора рубля равно: " << res;
}