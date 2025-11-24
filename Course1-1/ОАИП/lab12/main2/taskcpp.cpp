#include <iostream>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int mas1[99], mas2[99];
	int N;
	int *massive1 = mas1, *massive2=mas2;
	cout << "¬ведите количество чисел в массиве до 99\n";
	cin >> N;
	for (int i = 0; i < N; i++) {
		massive1[i] = (int)(((double)rand() / (double)RAND_MAX) * 100);
		massive2[i] = (int)(((double)rand() / (double)RAND_MAX) * 100);
	}
	cout << "\nћассив\n";
	cout << "1\n\n";
	for (int i = 0; i < N; i++) {//вывод массивов дл€ нагл€дности
		cout << massive1[i] << " " << massive2[i] << endl;
	}
	int min = massive1[0];
	for (int i = 1; i < N; i++) {
		if (min < massive1[i]) {
			min = massive1[i];
		}
	}
	for (int i = 0; i < N; i++) {
		if (massive2[i] == min) {
			cout << "ћинимальное значение первого массива присутсвует во втором";
			return 0;
		}
	}
	cout << "ћинимальное значение первого массива отсутсвует во втором";
	return 0;
} 