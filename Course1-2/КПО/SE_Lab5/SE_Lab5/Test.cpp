#include "Dictionary.h"
#include "String.h"
#include <iostream>
#include "stdafx.h"

void checking() {
	char buff;
	do {
		try {
			cout << "Введите имя словаря для тестировки \n(доступна ошибка номер " << FailNumber << " и выполнение всего)\n";
			str input;
			Instance x;
			Entry b, a = b = { 1, "Zero" };
			Instance d;
			cin >> input;
			cout << "Введите номер ошибки для проверки (от 1 до 8)\n";
			cout << "Последний пункт покажет полную работу функций\n";
			buff = _getch();
			switch (buff) {
			case '1':
				CreateFail_1();
				break;
			case '2':
				CreateFail_2(input);
				break;
			case '3':
				b = { 2, "Zero" };
				AddFail_1(input, a, b);
				break;
			case '4':
				AddFail_2(input, a);
				break;
			case '5':
				GetFail(input);
				break;
			case '6':
				DelFail(input);
				break;
			case '7':
				UpdFail_1(a, b);
				break;
			case '8':
				Workout();
				break;
			}
		}
		catch (const char* e) {
			cout << e << endl;
		};
		_getch();
		system("cls");
	} while (buff != char(27));
}

int main() {
	RusInput;
	try {
		string input;
		int size;
		cin >> input;
		std::cin >> size;
		Instance d = Dictionary::Create(input, size);
		Entry e1 = { 1, "Nine" }, e2 = { 2, "Two" }, e3 = { 3, "Nice" };
		Dictionary::AddEntry(d, e1);
		Dictionary::AddEntry(d, e2);
		Dictionary::AddEntry(d, e3);
		Entry e = Dictionary::GetEntry(d, 2);
		Dictionary::DelEntry(d, 2);
		Entry newEnter = { 2, "Kimono" };
		Dictionary::UpdEntry(d, 2, newEnter);
		Dictionary::Print(d);
		Dictionary::Delete(d);
	}
	catch (const char* c) {
		std::cout << c;
	};
	system("PAUSE");
}