#include "prototypes.h"
#include <iostream>
using namespace std;

void showVesok(bool vesok) {
	if (vesok == true) {
		cout << "Год весокосный\n";
	}
	else {
		cout << "Год не весокосный\n";
	}
}

bool vesokos(int date) {
	if ((date % 10000) % 4 == 0) {
		return 1;
	}
	else {
		return 0;
	}
}

void poradkoviNomer(int date, bool vesok) {
	int days = 0;
	for (int i = 1; i < ((date / 10000) % 100); i++) {
		if (i == 2) {
			days += 27 + vesok;
			continue;
		}
		if (i % 2 == 0) {
			days += 30;
			continue;
		}
		if (i % 2 != 0) {
			days += 31;
			continue;
		}
	}
	days += date / 1000000;
	cout << "Порядковый номер следующей даты равен: " << days << endl;
}

int daysof(int date, bool vesok) {
	int days = 0;
	for (int i = 1; i < (date % 100); i++) {
		if (i == 2) {
			days += 27 + vesok;
			continue;
		}
		if (i % 2 == 0) {
			days += 30;
			continue;
		}
		if (i % 2 != 0) {
			days += 31;
			continue;
		}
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