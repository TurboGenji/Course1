#include "header.h"
#include <string>
#include <iostream>
#include <Windows.h>
#include <string>
using namespace std;

void coutSymbol()
{
	int i;
	cout << "Пс, попробуй ввести 90\n";
	cin >> i;
	cout << (char)i << endl;
	cout << "Короче, ты вывел символ " << char(i) << " так\n";
}
