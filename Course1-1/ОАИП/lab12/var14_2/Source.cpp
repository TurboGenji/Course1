#include <iostream>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int mas1[99], n;
	int* massive1 = mas1;
	cout << "¬ведите размер массива до 99: \n";
	cin >> n;
	for (int i = 0; i < n; i++) {//рандомизируем значени€ массивов
		massive1[i] = (int)(((double)rand() / (double)RAND_MAX) * 10);
	}
	cout << "\nћассив\n";
	cout << "1\n\n";
	for (int i = 0; i < n; i++) {//вывод массивов дл€ нагл€дности
		cout << massive1[i] << endl;
	}
	int look, change, d=0;
	cout << "¬ведите число, с которым хотите сравнить: ";
	cin >> look;
	for (int i = 0; i < n; i++) {
		if (massive1[i] <= look) {//перемещаем элементы меньше провер€емого числа в начало
			change = massive1[d];
			massive1[d] = massive1[i];
			massive1[i] = change;
			d++;
		}
	}
	cout << "ѕолучилс€ следующий массив:\n";
	for (int i = 0; i < n; i++) {//вывод массивов дл€ нагл€дности
		cout << massive1[i] << endl;
	}
}