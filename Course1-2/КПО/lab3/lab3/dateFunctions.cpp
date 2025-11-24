#include "prototypes.h"
#include <iostream>
using namespace std;


void showVesok(bool vesok) {
	if (vesok) {
		cout << "Год весокосный\n";
	}
	else {
		cout << "Год не весокосный\n";
	}
}

bool vesokos(int date) {
	int year = (date % 10000);
	if (year % 4 != 0 || year % 100 == 0) {
		if (year % 400 == 0) return 1;
		else return 0;
	}
	else {
		return 1;
	}
}

void poradkoviNomer(int date, bool vesok) {
	int days = 0;
	int months[12] = { 31, 27 + vesok, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	int month = (date / 10000) % 100;
	for (int i = 1; i < month; i++) {
		days += months[i];
	}
	days += date / 1000000;
	cout << "Порядковый номер следующей даты равен: " << days << endl;
}

int daysof(int date, bool vesok) {
	int days = 0;
	int month = date % 100;
	int months[12] = { 31, 27 + vesok, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	for (int i = 1; i < month; i++) {
		days += months[i];
	}
	days += date / 100;
	return days;
}

int daysLeft(int birth, int input, bool vesok) {
	int poradOfBirth, poradOfDate, days = 0;;
	poradOfBirth = daysof(birth, vesok);
	poradOfDate = daysof(input / 10000, vesok);
	if (poradOfDate > poradOfBirth) {
		days += 365 + vesokos(input + 1) - poradOfDate;
		days += poradOfBirth;
	}
	else {
		days = poradOfBirth - poradOfDate;
	}
	return days;
}

void monthOut(int days, int month, int years) {
	cleanse(1);
	string months[] = { "января", "февраля", "марта", "апреля", "мая", "июня", "июля", "августа", "сентября", "октября", "ноября", "декабря" };
	cout << days << ' ' << months[month - 1] << ' ';
	if (years != 0) cout << years;
	cout << endl;
}

struct holiday {
	int poryad;
	string name;
};

void transfer(bool vesok, int poryad) {
	int months[12] = { 31, 28 + vesok, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
	holiday HOLIDAYS[] = { {1, "Новый год"}, {256, "День программиста"}, {67 + vesok, "День женщин"}, {60 + vesok, "Первый день весны"}, {152 + vesok,"Первый день лета"} };
	int month = 1;
	for (auto i: HOLIDAYS) {
		if (i.poryad == poryad) cout << "В этот день попадает праздник: " << i.name;
	}
	for (int i = 0; poryad > months[i]; i++, month++) {
		poryad -= months[i];
	}
	cout << "\nДата, находящаяся под этим номером:\n\n";
	monthOut(poryad, month, 0);
}