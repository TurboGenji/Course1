#include <iostream>
#include <locale>
using namespace std;

void main() {
	srand(time(NULL));
	int mas[2000]; 
	int prev;
	int after;
	setlocale(LC_ALL, "rus");
	cout << "Введите количество элемнтов в массиве (до 999)";
	int n;
	bool b;
	cin >> n;
	for (int i = 0; i < (2 * n + 1); i++) {
		b = true;
		mas[i] = (int)(((double)rand() / (double)RAND_MAX) * 100);
		for (int d = 0; d < i; d++) {
			if (mas[i] == mas[d]) {
				b = false;
				while (b == false) {
					mas[i] = (int((double)rand() / (double)RAND_MAX) * 100);
					if ((mas[i] == mas[d])) {
						b = false;
					}
					else 
						b = true;
				}
			}
		}
	}
	for (int i = 0; i < (2 * n + 1); i++) {
		prev = after = 0;
		for (int d = 0; d < (2 * n + 1); d++) {
			if (i == d) {
				d++;
			}
			if (mas[i] > mas[d]) {
				prev++;
			}
			else 
				after++;
		}
		if (prev == after) {
			cout << "Число, имеющее самое среднее значение среди всех является " << mas[i];
		}
	}

}