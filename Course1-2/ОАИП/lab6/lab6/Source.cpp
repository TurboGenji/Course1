#include <iostream>
#include <conio.h>
#include <fstream>
using namespace std;

struct lol {
	float a;
	lol* p;
} * p;

float pars(string str) {// перевод строки в вещественное число
	int i = 0;
	float res = 0;
	for (; str[i] != '.'; i++);
	i--;
	for (int d = i, power = 0; d >= 0; d--, power++) {
		if (str[d] == '-') res = -res;
		res += (int(str[d]) - 48) * pow(10, power);
	}
	i += 2.0;
	for (int power = 1; str[i] != '\0'; power++, i++) {
		res += (int(str[i]) - 48) * pow(0.1, power);
	}
	return res;
}

lol* add() {// добавить элемент
	lol* next;
	float input;
	cin >> input;
	p->a = input;
	next = p;
	p = new lol;
	p->p = next;
	return next;
}

void search() {// поиск элемента
	lol* searching = p;
	float input;
	cout << "Введите число для поиска\n";
	cin >> input;
	bool check = false;
	for (; !check && searching != nullptr;) {
		if (check = input == searching->a) {
			cout << "Элемент найден\n";
			_getch();
			return;
		}
		searching = searching->p;
	}
	cout << "Элемент не найден\n";
	_getch();
}
void listOut() {// вывод списка
	lol* Out = p;
	for (; Out != nullptr;) {
		Out = Out->p;
		if (Out == nullptr) break;
		cout << Out->a << endl;
	}
	_getch();
}

void writeIn() {// запись в файл
	lol* writing = p;
	ofstream In("float.txt");
	for (; writing != nullptr; ) {
		In << writing->a << endl;
	}
}
lol* readOut() {// чтение из файла
	ifstream out("float.txt");
	lol* next = p;
	for (; !out.eof();) {
		next = p;
		string buff;
		out >> buff;
		p->a = pars(buff);
		p = new lol;
		p->p = next;
	}
	return next;
}

void Delete() {// удаление последнего добавленного элемента
	lol* next = p->p;
	delete p;
	p = next;
}
void average() {// среднее значение
	int i = 0;
	float av = 0;
	lol* next;
	p = p->p;
	cout << "Кстати, среднее значение отрицательных элементов равно: ";
	for (; p != nullptr; i++) 
	{
		if (p->a < 0) av += p->a;
		next = p->p;
		delete p;
		p = next;
	}
	av = av / i;
	cout << av;
	_getch();
}

int main() {
	setlocale(LC_ALL, "ru");
	lol* next = nullptr;
	p = new lol;
	p->p = next;
	char input;
	do {
		system("cls");
		cout << "Выберите функцию\n";
		cout << "1. Добавить\n";
		cout << "2. Поиск\n";
		cout << "3. Вывод списка\n";
		cout << "4. Запись в файл\n";
		cout << "5. Чтение из файла\n";
		cout << "6. Удаление последнего\n";
		cout << "Выход на ESC\n";
		input = _getch();
		switch (input) {
		case '1':
			next = add();
			break;
		case '2':
			search();
			break;
		case '3':
			listOut();
			break;
		case '4':
			writeIn();
			break;
		case '5':
			next = readOut();
			break;
		case '6':
			Delete();
			break;
		}
	} while (input != char(27));
	average();
	return 0;
}