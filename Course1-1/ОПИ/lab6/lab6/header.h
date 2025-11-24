#pragma once
#include <string>
#include <iostream>
#include <Windows.h>
using namespace std;

void english() {
	unsigned char c, sec;
	int res;
	string g;
		cout << "Введите латинский символ\n";
		cin >> g;
		int s = size(g);
		for (int i = 0; i < s; i++) {
			c = g.at(i);
			if (c >= 0x41 && c <= 0x5A) {
				sec = tolower(c);
				res = (int)c - (int)sec;
				if (res < 0) {
					res = -res;
				}
				cout << "Разница кода " << c << " и " << sec << " = " << res << endl;
			}
			if (c >= 0x61 && c <= 0x7A) {
				sec = toupper(c);
				res = (int)c - (int)sec;
				if (res < 0) {
					res = -res;
				}
				cout << "Разница кода " << c << " и " << sec << " = " << res << endl;
			}
			if (c < 0x41 || c>0x7A) {
					cout << "Неверный символ\n";
			}
			}
		}
