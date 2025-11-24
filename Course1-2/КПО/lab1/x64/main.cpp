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
		cout << "Введите дату в формате ДДММГГГГ\n";
		int input = validity(true, true, 1);
		showVesok(vesokos(input));
		vesok = vesokos(input);
		poradkoviNomer(input, vesok);

		cout << "Введите дату вашего рождения в формате ДДММ\n";
		int birth = validity(false, vesok, 5), days;
		days = daysLeft(birth, input, vesok);
		cout << "До ближайшего указанного дня рождения осталось: " << days << " дней\n\n";
		cout << "Нажмите ESC для выхода из программы\n";
		choice = _getch();
		system("cls");
	} while (choice != char(27));
}