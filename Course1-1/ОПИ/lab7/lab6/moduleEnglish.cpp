#include "header.h"
#include <string>
#include <iostream>
#include <Windows.h>
#include <string>
using namespace std;

void getEnglish()
{
		unsigned char letter;
		unsigned char sec;
		int res;
		string input;
		cout << "Введите латинский символ\n";
		cin >> input;
		int s = size(input);
		for (int i = 0; i < s; i++) {
			letter = input.at(i);
			if (letter >= 0x41 && letter <= 0x5A) {
				sec = tolower(letter);
				res = (int)letter - (int)sec;
				if (res < 0) {
					res = -res;
				}
				cout << "Разница кода " << letter << " и " << sec << " = " << res << endl;
			}
			if (letter >= 0x61 && letter <= 0x7A) {
				sec = toupper(letter);
				res = (int)letter - (int)sec;
				if (res < 0) {
					res = -res;
				}
				cout << "Разница кода " <<input<< " и " << sec << " = " << res << endl;
			}
			if (letter < 0x41 || letter > 0x7A) {
				cout << "Неверный символ\n";
			}
		
	}

}


