#include <iostream>
#include <conio.h>
#include <cstring>
using namespace std;

struct passport {
	int number;
	char name[50];
	passport operator = (passport x) {
		for (int i = 0; x.name[i] != '\0'; i++) 
		{
			this->name[i] = x.name[i];
			this->name[i + 1] = '\0';
		}
		this->number = x.number;
		return x;
	}
	void add() {//функция для добавления значений
		cout << "Введите имя владнльца пасспорта:\n";
		cin >> name;
		cin.clear();
		cout << "Введите номер пасспорта\n";
		cin >> number;
	}
};

struct list {
	list* next;
	passport that;
	list() {
		this->next = NULL;
	}
	list* last() {//получение последнего элемента списка
		list temp = *this;
		while (temp.next != NULL) temp = *temp.next;
		return &temp;
	}
};

class Hash {
	unsigned int func = 0;
	list mass[8];
public:
	Hash() {//получаем значение для функции
		func = pow(2, 32);
	}

	void insert() {//вставка в хэш таблицу
		passport x;
		x.add();
		int adress = (x.number ^ func) % 8;
		list* where = mass[adress].last();
		where->that = x;
		where->next = new list;
	}
	void search(int x) {//поиск в таблице
		int adress = (x ^ func) % 8;
		cout << mass[adress].that.name << endl << mass[adress].that.number;
	}
};

void main() {
	setlocale(LC_ALL, "ru");
	Hash get;
	char input;
	do {
		system("cls");
		cout << "Выберите функцию:\n";
		cout << "1. Добавить новый пасспорт\n";
		cout << "2. Поиск\n";
		cout << "3. Выход (ESC)\n";
		input = _getch();
		if (input == '1') get.insert();
		if (input == '2') {
			cout << "Введите номер для поиска\n";
			int x;
			cin >> x;
			get.search(x);
		}
	} while (input != char(27) && input != '3');
	return;
}