#pragma once
#include <string>
#include <iostream>
#include <Windows.h>
using namespace std;
int i;

void number() {

	cout << "Пс, попробуй ввести 90\n";
	cin >> i;
	cout << (char)i << endl;
	cout << "Короче, ты вывел символ " << char(i) << " так\n";
}