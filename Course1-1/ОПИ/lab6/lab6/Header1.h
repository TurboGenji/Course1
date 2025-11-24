#pragma once
#include <string>
#include <iostream>
#include <Windows.h>
using namespace std;

void russian() {
	unsigned char c, sec;
	int res;
	string g; 
	cout << "Введите русский символ\n";
	cin >> g;
	int s = size(g);
	for (int i = 0; i < s; i++) {
		c = g.at(i);
		if (c >= 0xC0 && c <= 0xDF) {
			sec = tolower(c);
			res = (int)c - (int)sec;
			if (res < 0) {
				res = -res;
			}
			cout << "Разница кода " << c << " и " << sec << " = " << res << endl;
		}
		if (c >= 0xE0 && c <= 0xFF) {
			sec = toupper(c);
			res = (int)c - (int)sec;
			if (res < 0) {
				res = -res;
			}
			cout << "Разница кода " << c << " и " << sec << " = " << res << endl;
		}
		if (c < 0xC0 || c>0xFF) {
			cout << "Неверный символ\n";
		}
	}
}