#include <iostream>
#include <locale>
using namespace std;

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "rus");
	int n;
	int mas[100], res=0;
	cout << "Введите размер массива до 100\n";
	cin >> n;
	for (int i = 0; i < n; i++) {
		mas[i] = (int)(((double)rand() / (double)RAND_MAX) * 2); //рандомизируем массив значениями 0 или 1
	}
	for (int i = 0; i < (n - 1); i++) {
		if (mas[i] == mas[i + 1]) { //проверка на идентичность пар (если найдена пара, то не перепроверяет число в паре)
			res++;
			i++;
		}
	}
	cout << "Пар соседних элементов массивов с одинаковыми значениями: " << res;
}