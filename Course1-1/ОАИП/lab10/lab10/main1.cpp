#include <iostream>
#include <locale>
using namespace std;

void main() {
	srand(time(NULL));
	setlocale(LC_CTYPE, "rus");
	int n;
	unsigned int checkres = 32767;
	int mas[100], asum=0, check, res, resi;
	cout << "Введите размер массива ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		mas[i]= (int)(((double)rand() / (double)RAND_MAX) * 50); //рандомизируем значения элементов
	}
	for (int i = 0; i < n; i++) {
		asum += mas[i]; //получаем сумму всех элементов
	}
	asum = asum / n; //получаем из нее среднее арифметическое
	for (int i = 0; i < n; i++) { //создаем цикл проверки
		check = asum - mas[i]; //чем ближе число к среднему, тем меньше будет их разность по модулю
		if (check < 0) { //модуль числа проверки
			check = -check;
		}
		if (check < checkres) { //проверка, если прошлое ближайшее число было ближе или дальше
			checkres = check; //в временную проверочную переменную присваиваем значение новой переменной
			res = mas[i]; //записываем результат
			resi = i; //индекс результата
		}
	}
	cout << "В массиве из " << n << " элементов наиболее близкий к среднему арифметическому его элементов является: " << res << " под номером " << resi; //вывод результата
}