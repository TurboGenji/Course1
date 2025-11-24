#include <iostream>
#include <locale>
using namespace std;

void main() {
	srand(time(NULL));
	size_t days;
	int resi, osadsum=0, osadmax=0;
	setlocale(LC_ALL, "rus");

		cout << "Введите количество дней наблюдений до 1000 дней\n";
		cin >> days; //Ввод количества дней

	
	int array[1000];
	for (int i = 0; i < days; i++) {
		array[i] = (int)(((double)rand() / (double)RAND_MAX) * 50); //рандомизируем значения массива в пределе до 50
	}
	int weeks=days/7; //определяем количество недель
	for (int i = 0; i < weeks; i++) {
		osadsum = 0;
		for (int d = 0; d < 7; d++) {
			osadsum = osadsum + array[d+i*7]; //считаем суммарное количество осадков за неделю
		}
		if (osadsum > osadmax) { //сравниваем с максимальным значением
			osadmax = osadsum;
			resi = i;
		}
	}
	cout << "Наибольшее количество осадков было " << osadmax << " на " << (resi+1) << " неделе."; //выводим результат
}