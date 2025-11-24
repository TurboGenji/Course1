#include <iostream>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int mas1[99], mas2[99], n;
	cout << "Введите величину массива до 99:\n";
	cin >> n;
	int *massive1 = mas1, *massive2 = mas2;
	for (int i = 0; i < n; i++) {//рандомизируем значения массивов
		massive1[i] = (int)(((double)rand() / (double)RAND_MAX) * 100);
		massive2[i] = (int)(((double)rand() / (double)RAND_MAX) * 100);
	}
	cout << "\nМассивы\n";
	cout << "1  2\n\n";
	for (int i = 0; i < n; i++) {//вывод массивов для наглядности
		cout << massive1[i] << " " << massive2[i] << endl;
	}
	int min = massive1[0];
	int delet = 0;
	bool same = true;
	do {
		for (int i = 0; i < n; i++) {//находим минимальный элемент массива
			if (min > massive1[i]) {
				min = massive1[i];
				delet = i;
			}
		}
		for (int i = 0; i < n; i++) {//создаем цикл проверки на идентичность
			if (min != massive2[i]) same = false;
			else {
				massive1[delet] = 100;
				same = true;
				break;//выход из проверки сразу, как встретим идентичный элемент, присвоив проверяемому элементу в первом массиве значение 100, чтобы тот точно не учавствовал в следующей проверке
			}
		}
	} while (same == true);
	delet++;
	cout << "Минимальный элемент в массиве, который не повторяется во втором равен: " << min << " под номером: " << delet;
}