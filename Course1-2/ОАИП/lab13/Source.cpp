//Реализовать хеш-таблицу с открытой адресацией для хранения строк. Таблица должна увеличивать свой размер втрое при достижении 70% заполнения.
#include <iostream>
#include <conio.h>
#include "String.h" //доработанный под себя string
using namespace std;

class Hash {

	string* mas;
	int size;
	int maxSize;
	int func;
	int pars(string& x) {//перевод строки
		int res = 0;
		for (int i = 0; i < x.length(); i++) {
			res += int(x[i]);
		}
		return res;
	}
	bool Empty(int x) { // проверка на пустость
		return (mas[x][0] == '\0');
	}
	void Extend() { //функция расширение массива
		string* temp = new string[maxSize];
		for (int i = 0; i < maxSize; i++) temp[i] = mas[i];
		maxSize *= 3;
		func *= 3;
		delete[] mas;
		mas = new string[maxSize]; 
		for (int i = 0; i < maxSize; i++) mas[i] = "\0";
		for (int i = 0; i < maxSize / 3; i++) {// перераспределение элементов в таблице под новый алгоритм размещения
			if (temp[i][0] != '\0') this->insert(temp[i]);
		}
		delete[] temp;
		return;
	}
public:
	Hash(int x) {// функция для создания
		maxSize = func = x;
		size = 0;
		mas = new string[maxSize]; 
		for (int i = 0; i < maxSize; i++) mas[i] = "\0";
	}

	void insert(string& x) { //функция вставки
		int adress = pars(x) % func;
		bool added = false;
		this->size++;
		if ((size * 100 / maxSize) >= 70) //проверка на заполненность
		{
			Extend();
			cout << "Произошло расширение\n";
		}
		do {
			if (added = Empty(adress)) {//проверка на то, пустой элемент или нет
				mas[adress] = x;
				continue;
			}
			else adress++; 
			if (adress == maxSize) adress = 0;
		} while (added == false);
		return;
	}
	const char* search(string& x) {
		int adress = pars(x) % func;
		do {
			if (mas[adress] == x) return "Элемент найден\n";
			else adress++;
			if (adress == maxSize) adress = 0;
		} while (this->mas[adress][0] != '\0');
	}
};

int main() {
	RusInput
	cout << "Перед началом работы введите размер хэш-таблицы: ";
	int size;
	cin >> size;
	Hash table(size);
	char input;
	string x;
	do {
		system("cls");
		cout << "Что вы хотите сделать?\n";
		cout << "1. Ввести новый элемент\n";
		cout << "2. Есть ли элемент?\n";
		cout << "3. Выйти (ESC)\n";
		input = _getch();
		switch (input) {
		case '1': cout << "Введите строку:\n";
			cin >> x;
			table.insert(x);
			cout << "Элемент успешно внесен";
			_getch();
			break;
		case '2': cout << "Введите строку:\n";
			cin >> x;
			cout << table.search(x);
			_getch();
			break;
		case '3': cout << "Хорошего дня!";
			exit(0);
			break;
		}
	} while (input != char(27));
}