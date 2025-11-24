#include <iostream>
#include <Windows.h>
#include <conio.h>
#include "prototypes.h"
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	bool vesok;
	char choice;
	do {
		system("cls");
		cout << "Введите дату в формате ДДММГГГГ\n";
		int input = validity(true, true);
		showVesok(vesokos(input));
		vesok = vesokos(input);
		poradkoviNomer(input, vesok);

		cout << "\nВыберите одну из функций:\n";
		cout << "1. Первая лабораторная работа\n";
		cout << "2. Дополнение к 1-ой лабораторной работе\n";
		choice = _getch();
		switch (choice)
		{
		case '1':
		{
			cout << "\nВведите дату вашего рождения в формате ДДММ\n";
			int birth = validity(false, vesok), days;
			days = daysLeft(birth, input, vesok);
			cout << "До ближайшего указанного дня рождения осталось: " << days << " дней\n\n";
			break;
		}
		case '2':
		{
			cout << "\nВведите порядковый номер в году\n";
			int input = validPoryad(vesok);
			transfer(vesok, input);
		}
		}
		cout << "\nНажмите ESC для выхода из программы\n";
		choice = _getch();
	} while (choice != char(27));
}