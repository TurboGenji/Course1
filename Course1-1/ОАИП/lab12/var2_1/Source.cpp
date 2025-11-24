#include <iostream>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int mas1[99], n;
	int* massive1 = mas1;
	cout << "Введите размер массива до 99: \n";
	cin >> n;
	for (int i = 0; i < n; i++) {//рандомизируем значения массивов
		massive1[i] = (int)(((double)rand() / (double)RAND_MAX) * 100);
	}
	cout << "\nМассив\n";
	for (int i = 0; i < n; i++) {//вывод массивов для наглядности
		cout << massive1[i] << " ";
	}
	int look=0, change, d = 0;
	for (int i = 0; i < n; i++) {
		look += massive1[i];
	}
	look = look / n;
	cout << "\nСреднее арифметическое равно: " << look << endl;
	for (int i = 0; i < n; i++) {
		if (massive1[i] <= look) {//перемещаем элементы меньше проверяемого числа в начало
			change = massive1[d];
			massive1[d] = massive1[i];
			massive1[i] = change;
			d++;
		}
	}
	cout << "\nПолучился следующий массив:\n";
	for (int i = 0; i < n; i++) {//вывод массивов для наглядности
		cout << massive1[i] << " ";
	}
}