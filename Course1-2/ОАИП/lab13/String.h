#pragma once
#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <string>
using namespace std;

#define RusInput setlocale(LC_ALL, "ru"); SetConsoleCP(1251); SetConsoleOutputCP(1251);
#define string str

class str {

public:

	str() {
		line = new char[1];
	}

	int pars() {
		int i = 0;
		int res = 0;
		do {
			if (int(line[i]) >= 48 && int(line[i]) <= 57 || line[i] == '-' || line[i] == '\0') i++;
			else return 0;
		} while (line[i] != '\0');
		i--;
		int power = 0;
		do {
			if (line[i] == '-')
			{
				res = -res;
			}
			else {
				res += (int(line[i]) - 48) * pow(10, power);
			}
			i--;
			power++;
		} while (i >= 0);
		return res;
	}

	int length() {
		return len - 1;
	}

	str& operator = (str& x) {
		this->len = x.len;
		delete[] this->line;
		this->line = new char[this->len];
		for (int i = 0; x.line[i] != '\0'; i++) {
			this->line[i] = x.line[i];
			this->line[i + 1] = '\0';
		}
		return x;
	}

	const char* operator = (const char* x) {
		int i = 0;
		for (; x[i] != '\0'; i++);
		i++;
		this->len = i;
		delete[] this->line;
		this->line = new char[this->len];
		this->line[0] = '\0';
		for (int d = 0; x[d] != '\0'; d++) {
			this->line[d] = x[d];
			this->line[d + 1] = '\0';
		}
		return x;
	}

	str& operator + (str& x) {
		str temp;
		temp = *this;
		this->len = this->len + x.len;
		delete[] this->line;
		this->line = new char[this->len];
		for (int i = 0; temp[i] != '\0'; i++) this->line[i] = temp.line[i];
		for (int i = this->len - x.len - 1, d = 0; i < this->len; d++, i++) this->line[i] = x.line[d];
		return *this;
	}

	str& operator + (char* x) {
		str temp;
		temp = *this;
		this->len = this->len + strlen(x);
		delete[] this->line;
		this->line = new char[this->len];
		for (int i = 0; temp[i] != '\0'; i++) this->line[i] = temp.line[i];
		for (int i = this->len - strlen(x), d = 0; i < this->len; d++, i++) this->line[i] = x[d];
		return *this;
	}

	bool operator == (str& x) {
		bool check = true;
		for (int i = 0; check && x[i] != '\0' && (*this)[i] != '\0'; i++) check = x[i] == (*this)[i];
		return check;
	}
	bool operator == (char* x) {
		bool check = true;
		for (int i = 0; check || x[i] != '\0' || (*this)[i] != '\0'; i++) check = x[i] == (*this)[i];
		return check;
	}
	bool operator == (const char* x) {
		bool check = true;
		for (int i = 0; check || x[i] != '\0' || (*this)[i] != '\0'; i++) check = x[i] == (*this)[i];
		return check;
	}
	bool operator != (const char* x) {
		return !(*this == x);
	}
	bool operator != (char* x) {
		return !(*this == x);
	}
	bool operator != (str& x) {
		return !(*this == x);
	}

	char operator [] (int x) {
		return this->line[x];
	}

	~str() {
		delete[] this->line;
	}
	friend ostream& operator << (ostream&, str&);
	friend istream& operator >> (istream&, str&);

private:
	char* line;
	int len;

	void get() {
		int i = 0;
		char input, * templine;
		line = new char[1];
		do {//создаем ввод с бесконечной длинной ввода
			input = _getch();//ввод символа
			if (input == char(8) && i > 0) {//удаление символа
				i--;
				set(i, getYcoord());
				cout << ' ';
				set(i, getYcoord());
			}
			else {
				if (input == char(13)) {//обозначаем конец строки символом \0
					line[i] = char(0);
					continue;
				}
				else {//вписываем в строку символ
					line[i] = input;
					cout << line[i];
				}
				templine = new char[i + 1];//создаем массив с временной записью того, что у нас есть в основном
				for (int d = 0; d < (i + 1); d++) templine[d] = line[d]; //переписываем в него
				delete[] line;
				i++;
				line = new char[i + 1];//создаем по новой основной массив
				for (int d = 0; d < i; d++) line[d] = templine[d]; //переписываем обратно то, что было
				delete[] templine;
			}
		} while (input != char(13));
		len = i + 1;
		cout << endl;
	}

	void out() {
		for (int i = 0; this->line[i] != '\0'; i++) cout << this->line[i];
	}

	void set(int x, int y) {
		COORD c = { x, y };
		SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
	}

	int getYcoord() {
		CONSOLE_SCREEN_BUFFER_INFO info_y;
		GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info_y);
		return info_y.dwCursorPosition.Y;
	}
	int getXcoord() {
		CONSOLE_SCREEN_BUFFER_INFO info_y;
		GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info_y);
		return info_y.dwCursorPosition.X;
	}
};

ostream& operator << (ostream& os, str& x) {
	x.out();
	return os;
}

istream& operator >> (istream& os, str& x) {
	x.get();
	return os;
}
