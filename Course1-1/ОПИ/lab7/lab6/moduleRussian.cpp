#include "header.h"
#include <string>
#include <iostream>
#include <Windows.h>
#include <string>
using namespace std;


void getRussian()
{
	unsigned char letter;
	unsigned char sec;
	int res;
	string input;
	cout << "Введите русский символ\n";
	cin >> input;
	int s = size(input);
	for (int i = 0; i < s; i++) {
		letter = input.at(i);
		if (letter >= 0xC0 && letter <= 0xDF) {
			sec = tolower(letter);
			res = (int)letter - (int)sec;
			if (res < 0) {
				res = -res;
			}
			cout << "Разница кода " << letter << " и " << sec << " = " << res << endl;
		}
		if (letter >= 0xE0 && letter <= 0xFF) {
			sec = toupper(letter);
			res = (int)letter - (int)sec;
			if (res < 0) {
				res = -res;
			}
			cout << "Разница кода " << letter << " и " << sec << " = " << res << endl;
		}
		if (letter < 0xC0 || letter > 0xFF) {
			cout << "Неверный символ\n";
		}
	}
}