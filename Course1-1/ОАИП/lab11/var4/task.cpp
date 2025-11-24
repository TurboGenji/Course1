#include <iostream>
using namespace std;

void main() {
	setlocale(LC_ALL, "rus");
	cout << "Первое задание\n";
	cout << "Введите число для проверки кратности на 4: ";
	int A;
	cin >> A;//Вводим число
	int maskA = 3;//создаем маску для проверки
	if ((A & maskA) == 0) cout << "Кратно";//выводим ответы
	else cout << "Некратно";

	char tmp[33];
	cout << "\n\n\nВторое задание\n";
	cout << "Введите число А: ";
	cin >> A;
	cout << "Введите с какой позиции будет изменение: ";
	int pos, move;
	cin >> pos;
	cout << "Введите сколько поменять на единицу влево: ";
	cin >> move;
	maskA = 0;
	for (int i = 0; i < move; i++) {
		maskA += pow(2, (pos - 1 + i));
	}
	_itoa_s(A | (A | maskA), tmp, 2);//вставляем единицы
	cout << tmp << endl;
	int d = 0;
	while (tmp[d] == '1' || tmp[d] == '0') d++;
	int res = 0, i = 0;
	while (tmp[i] == '1' || tmp[i] == '0') {
		res += ((int)tmp[d - 1 - i] - 48) * pow(2, i);// получаем результирующее число
		i++;
	}
	cout << res;//выводим
}