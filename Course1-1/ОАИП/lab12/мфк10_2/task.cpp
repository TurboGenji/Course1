#include <iostream>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "ru");
	int mas1[99], mas2[99], n;
	int* massive1 = mas1, *massive2 = mas2;
	cout << "Введите размер массива до 99: \n";
	cin >> n;
	for (int i = 0; i < n; i++) {//рандомизируем значения массивов
		massive1[i] = (int)(((double)rand() / (double)RAND_MAX) * 100);
		massive2[i] = (int)(((double)rand() / (double)RAND_MAX) * 100);
	}
	cout << "\nМассивы\n";
	cout << "1  2\n\n";
	for (int i = 0; i < n; i++) {//вывод массивов для наглядности
		cout << massive1[i] << " " << massive2[i] << endl;
	}
	int mas3[99];
	int* massive3 = mas3;
	cout << "\nПолучился следующий массив:\n";
	for (int i = 0; i < n; i++) {
		massive3[i] = massive1[i] + massive2[i];
		cout << massive3[i] << endl;
	}
	
}