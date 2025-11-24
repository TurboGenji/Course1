#include <iostream>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int mas1[99], mas2[99], n;
	int* massive1 = mas1, * massive2 = mas2;
	cout << "Введите размер массива до 99: \n";
	cin >> n;
	for (int i = 0; i < n; i++) {//рандомизируем значения массивов
		massive1[i] = (int)(((double)rand() / (double)RAND_MAX) * 10);
		massive2[i] = (int)(((double)rand() / (double)RAND_MAX) * 10);
	}
	cout << "\nМассивы\n";
	cout << "1  2\n\n";
	for (int i = 0; i < n; i++) {//вывод массивов для наглядности
		cout << massive1[i] << " " << massive2[i] << endl;
	}
	int couples = 0;
	for (int i = 0; i < n; i++) {
		for (int d = 0; d < n; d++) {//создаем цикл проверки на пары одинаковых
			if (massive1[i] == massive2[d]) couples++;
		}
	}
	cout << "\nКоличество пар одинаковых элементов в обоих массивах равна: " << couples;//выводим результат
}