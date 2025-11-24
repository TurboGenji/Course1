#include <iostream>
#include <string>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	string input;
	char S1[256], S[256];
	int s1, s, siz;
	cout << "Введите строку 1\n";
	cin >> input;
	siz = size(input);
	s1 = siz;
	for (int i = 0; i < siz; i++) { //запись первой строки
		S1[i] = input.at(i);
	}
	cout << "Введите строку 2\n";
	cin >> input;
	siz = size(input);
	for (int i = 0; i < siz; i++) { //запись второй строки
		S[i] = input.at(i);
	}
	cout << "Введите в какую позицию вставите строку 1 в строку 2?\n";
	cin >> s; //куда вставить
	for (int i = 0; i < s1; i++) {//цикл вставки строки 1 в строку 2
		for (int d = 0; d < (siz - s + 1); d++) {
			char change, next;
			change = S[siz + i + d - 1];
			S[siz + i - d] = S[siz + i - d - 1];
			S[siz + i - d - 1] = change;
		}
		S[i + s - 1] = S1[i];
	}
	s1 += siz;
	for (int i = 0; i < s1; i++) { //вывод новой строки
		cout << S[i];
	}
}