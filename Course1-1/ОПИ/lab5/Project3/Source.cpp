#include <iostream>
#include <Windows.h>
using namespace std;


int main() {
	setlocale(LC_CTYPE, "rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	unsigned int i;
	cout << "Пс, попробуй ввести 90\n";
	cin >> i;
	cout << (char)i << endl;
	cout << "Короче, ты вывел символ " << char(i) << " так";
	return 0;
}