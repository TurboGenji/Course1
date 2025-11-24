#include <iostream>
#include <string>
using namespace std;

void main() {
	setlocale(LC_ALL, "rus");
	string utf16;
	unsigned char c;
	int ten = 0;
	int g;
	int res;
	int bin[1000];
	cout << "¬ведите код символа в UTF-16\n";
	cin >> utf16;
	int s = size(utf16);
	for (int i = 0; i < s; i++) {
		c = utf16.at(s - 1 - i);
		if (c >= 0x41 && c <= 0x46 || c >= 0x30 && c <= 0x39) {
			g = (int)c - 48;
			ten = ten + g * pow(16, i);
		}
		else {
			cout << "¬ы ввели значени€ вне UTF-16";
			return;
		}
	}
	int i = 0;
	for (int b = ten; b >= 1;) {//определ€ем количество битов
		b = b / 2;
		i++;
	}


	//ѕроверка октетов и их раннее заполнение
	if (i <= 7) { //до 7 бит (1 октет)
			bin[0] = 0;
	}
	else if (i <= 11) { 
		int k = i - 11;
		int h = k / 5;
		if ((k % 5) != 0) {
			h++;
		}
		else if (i == 11) { //до 11 бит (2 октета)
			h++;
		}
		int byte = i / 8;
		if ((i % 8) != 0) {
			byte++;
		}
		for (int d = 0; d < byte; d++) {
			bin[d] = 1;
		}
		bin[byte] = 0;
		for (int d = 1; d <= h; d++) {
			bin[d * 8] = 1;
			bin[d * 8 + 1] = 0;
		}
	}
	else {// свыше 11 битов
		int k = i - 11;
		int h = k / 5;
		if ((k % 5) != 0) {
			h += 3;
		}
		int byte = i / 8;
		if ((i % 8) != 0) {
			byte++;
		}
		for (int d = 0; d < h; d++) {
			bin[d] = 1;
		}
		bin[h] = 0;
		for (int d = 1; d < byte; d++) {
			bin[d * 8] = 1;
			bin[d * 8 + 1] = 0;
		}
	}

	//заполнение битов дл€ 10-чной системы
	int binten[1000];
	int b = ten;

	for (int d = 0; d < i; d++) {
		res = b % 2;
		b = b / 2;
		binten[d] = res;
	}
	//заполнение битами двоичной дл€ UTF-8
	int bind = 0;
	for (int d = 0; d < i; d++) {
		bool b = false;
		while (b == false) {
			if (bin[bind] == 1 || bin[bind] == 0) {
				b = false;
				bind++;
			}
			else {
				b = true;
			}
		}
		bin[bind] = binten[i - 1 - d];
		bind++;
	}
	while ((bind % 4) != 0) {
		bind++;
		bin[bind-1] = 0;
	}


	//перевод UTF-8 битов в символы по кодировке UTF-8
	int cicles=bind/4;

	char utf8[1000];
	int four=0;
	for (int d = 0; d < cicles; d++) {
		int utf8sum=0;
		for (g = 0; g < 4; g++) {
			utf8sum = utf8sum + bin[bind - 1 - g - four * 4] * pow(2, g);
		}
		four++;
		if (utf8sum >= 0 && utf8sum <= 9) {
			utf8[cicles - d - 1] = (char)(utf8sum+48);
		}
		else {
			int k = 15 - utf8sum;
			if (k == 5) {
				utf8[cicles - d - 1] = 0x41;
			}
			if (k == 4) {
				utf8[cicles - d - 1] = 0x42;
			}
			if (k == 3) {
				utf8[cicles - d - 1] = 0x43;
			}
			if (k == 2) {
				utf8[cicles - d - 1] = 0x44;
			}
			if (k == 1) {
				utf8[cicles - d - 1] = 0x45;
			}
			if (k == 0) {
				utf8[cicles - d - 1] = 0x46;
			}
		}
	}
	cout << utf16 << " представленный в UTF-8 будет выгл€деть следующим образом ";
	for (int d = 0; d < cicles; d++) {
		cout << utf8[d];
	}
}