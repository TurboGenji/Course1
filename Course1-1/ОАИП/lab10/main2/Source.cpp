#include <iostream>
#include <locale>
using namespace std;

void main() {
	setlocale(LC_CTYPE, "rus");
	srand(time(NULL));
	bool dif;
	int n;
	int mas1[100], mas2[100];
	int res=0, check=0;
	cout << "¬ведите размер массива ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		mas1[i] = (int)(((double)rand()/(double)RAND_MAX)*(50-0)+0); //рандомизируем оба массива
		mas2[i] = (int)(((double)rand() / (double)RAND_MAX) * 50);
	}
	for (int i = 0; i < n; i++) { //цикл проверки
		dif = true;
		if (check < mas1[i]) { //если у нас элемент больше то, идет следующа€ проверка
			check = mas1[i]; //в переменную проверки вписываем элемент
			int ii = 0;
			while (ii < n && dif != false) { //цикл проверки, который провер€ет, если есть одинаковые числа в массиве 2. ¬ыход, если есть хоть 1
				if (check == mas2[ii]) {
					dif = false;
			}
				ii++;
			}
			if (dif == true) { 
				res = check; //присваиваем значению результата прошедший проверку элемент
			}
			else {
				check = res; //в случае, если проверка прошла неуспешно, то возвращаетс€ к последнему полученному результату
			}
		}
		
	}
	cout << "¬ первом массиве из " << n << " элементов наибольшее число, которое не повтор€етс€ во втором €вл€етс€ " << res; //вывод
}