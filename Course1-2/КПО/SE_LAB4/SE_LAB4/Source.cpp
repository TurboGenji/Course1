#include <iostream>
#include <Windows.h>
#include <string>
#include "OwnString.cpp"
using namespace std;

typedef unsigned char day;
typedef unsigned char month;
typedef unsigned char year;

struct Date {
	day dd;
	month mm;
	year yyyy;

	bool operator <(Date x) {
		return (int(this->dd) < int(x.dd) && int(this->mm) < int(x.mm) && int(this->yyyy) < int(x.yyyy));
	}
	bool operator >(Date x) {
		return (int(this->dd) > int(x.dd) && int(this->mm) > int(x.mm) && int(this->yyyy) > int(x.yyyy));
	}
	bool operator ==(Date x) {
		return (this->dd == x.dd && this->mm == x.mm && this->yyyy == x.yyyy);
	}
};

typedef unsigned int cardNumber;
typedef string name;
typedef string operation;
typedef int money;
typedef int date;
typedef int length;

struct history {
	operation type;
	money sum;
	date data;

	history operator = (history x) {
		this->type = x.type;
		this->sum = x.sum;
		this->data = x.data;
		return x;
	}
	void cin() {
		str input;
		cout << "Введите тип операции: ";
		type = input.get();
		cout << "Введите сумму данной операции: ";
		input.get();
		sum = input.pars();
		cout << "Введите дату данной операции: ";
		input.get();
		data = input.pars();
		cout << endl;
	}
};

struct history_of_operations {
	cardNumber card;
	name owner;
	history* History;

	history_of_operations(cardNumber x = 0, name y = "\0") {
		card = x;
		owner = y;
		length c;
		cout << "Сколько операций на данный момент имеется у " << owner << "?\n";
		cin >> c;
		if (c > 0) History = new history[c];
		for (int i = 0; i < c; i++)	History[i].cin();
		i = c;
	}
	history_of_operations operator = (history_of_operations x) {
		this->card = x.card;
		this->owner = x.owner;
		this->History = new history[x.i];
		for (int i = 0; i < x.i; i++) this->History[i] = x.History[i];
		this->i = x.i;
		return x;
	}

	history_of_operations operator +(history_of_operations x) {
		if (this->card == x.card && this->owner == x.owner) {
			this->add(x, this->i, (this->i + x.i));
			i += x.i;
		}
		return *(this);
	}

private:
	length i = 0;
	void add(history_of_operations x, length first, length added) {
		history* temp;
		temp = new history[first];
		for (int i = 0; i < first; i++) temp[i] = this->History[i];
		this->History = new history[added];
		for (int i = 0; i < first; i++) this->History[i] = temp[i];
		delete[] temp;
		for (int i = first, d = 0; i < added; i++, d++) this->History[i] = x.History[d];
	}
};

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "ru");
	//1-ое задание
	Date x = { 7, 1, 1980 }, y = { 8, 2, 1981 }, c = { 7, 1, 1980 };
	if (x < y) {
		cout << "Истина\n";
	}
	else {
		cout << "Ложь\n";
	}
	if (x > y) {
		cout << "Истина\n";
	}
	else {
		cout << "Ложь\n";
	}
	if (x == y) {
		cout << "Истина\n";
	}
	else {
		cout << "Ложь\n";
	}
	if (x == c) {
		cout << "Истина\n";
	}
	else {
		cout << "Ложь\n";
	}

	//2-ое задание
	history_of_operations Oleg(21, "Oleg"), Vacya(22, "Vacya");
	Vacya = Oleg;
	Oleg = Oleg + Vacya;
}