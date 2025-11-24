//2. ƒана целочисленна€ пр€моугольна€ матрица.≈сли максимальное число встречаетс€ в матрице более одного раза, то вывести его значение и индексы, а также количество повторений.

#include <iostream>
#include <locale>
using namespace std;

void check(int**, int, int);

void main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int** mas, y, x;
	cout << "¬ведите размерность матрицы:\n";
	cin >> y >> x;
	mas = new int* [y];
	for (int i = 0; i < y; i++) {
		mas[i] = new int[x];
	}
	for (int i = 0; i < y; i++) {//рандомизируем значени€
		for (int d = 0; d < x; d++) {
			mas[i][d] = rand() % 10;
			cout << mas[i][d] << ' ';
		}
		cout << endl;
	}
	check(mas, y, x);
}

void check(int** mas, int y, int x) {
	int max = 0, res=0;
	for (int i = 0; i < y; i++) {
		for (int d = 0; d < x; d++) {
			if (max < mas[i][d]) max = mas[i][d];
		}
	}
	bool done = false;
	for (int i = 0; i < y; i++) {
		for (int d = 0; d < x; d++) {//провер€ем, если максимальное значение повтор€етс€
			if (max == mas[i][d]) {
				res++;
				if (res >= 2) {
					done = true;
				}
			}
		}
	}
	if (done == true) {//вывод результата в случае удачной проверки
		cout << "ћаксимальное число: " << max << endl;
		for (int i = 0; i < y; i++) {
			for (int d = 0; d < x; d++) {
				if (max == mas[i][d]) {
					cout << "ѕозици€, где повтор€етс€ или находитьс€ максимальное значение: " << (i + 1) << ' ' << (d + 1) << endl;
				}
			}
		}
		cout << " оличество повторений: " << res;
	}
} 