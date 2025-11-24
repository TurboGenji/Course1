#include  <iostream>
using namespace std;


void main() {
	setlocale(LC_ALL, "rus");
	char tmp[33];
	int a, b;
	cout << "Введите число А: ";
	cin >> a;
	cout << "Введите число B: ";
	cin >> b;
	int maskA = 124; //создаем маску, код которой 01111100
	int maskB = ~(maskA >> 1);//создаем маску для числа B
	_itoa_s(((b & maskB) | (a & maskA) >> 1), tmp, 2);//вставляем во второй бит 5 битов из числа А
	cout << "Результат: " << tmp;//выводим полученный результат



}