#include <iostream>
using namespace std;

void main() {
	setlocale(LC_ALL, "rus");
	char tmp[33];
	int A;
	cout << "ѕервое задание" << endl;
	cout << "¬ведите число: ";
	cin >> A;
	int maskA = 248;
	int maskB = ~maskA; // реверсируем маску
	_itoa_s(((A & maskB) | (~A & maskA)), tmp, 2); //вставл€ем реверсивные биты 
	int d = 0;
	while (tmp[d] == '1' || tmp[d] == '0') d++;
	int res = 0, i = 0;
	while (tmp[i] == '1' || tmp[i] == '0') {
		res += ((int)tmp[d - 1 - i] - 48) * pow(2, i);// получаем результирующее число
		i++;
	}
	cout << res;

	cout << endl << endl << "¬торое задание\n";//просто один большой ввод
	cout << "¬ведите число 1: ";
	cin >> A;
	cout << "¬ведите откуда вы возьмете биты из него: ";
	int n, k;
	cin >> n;
	cout << "—колько битов вы возьмете?";
	cin >> k;


	cout << "¬ведите число 2: ";
	int B;
	cin >> B;
	cout << "¬ведите куда вы вставите биты из первого: ";
	int a, f;
	cin >> f;
	do {
		cout << "—колько битов вы вставите?";
		cin >> a;
	} while (a > k);//заставл€ем вводить, пока не получим ответ меньше, чем то, чем хотим заменить
	maskA = 0;
	for (int i = 0; i < k; i++) {
		maskA += pow(2, (n - 1 + i));// создаем маску 1
	}
	maskB = 0;
	for (int i = 0; i < a; i++) {
		maskB += pow(2, (f - 1 + i));// создаем маску 2
	}
	if (f > n) _itoa_s(((B | (B & maskB) | ((A & maskA) << (f - n)))), tmp, 2);// вставл€ем биты из 1 в 2
	else _itoa_s((B | ((B & maskB) | ((A & maskA) >> (n - f)))), tmp, 2);
	d = 0;
	while (tmp[d] == '1' || tmp[d] == '0') d++;
	res = 0, i = 0;
	while (tmp[i] == '1' || tmp[i] == '0') {
		res += ((int)tmp[d - 1 - i] - 48) * pow(2, i);// смотрим результат
		i++;
	}
	cout << res;//выводим результат
}