#include <iostream>
#include <Windows.h>
#include <fstream>
#include <conio.h>
#include <string>
using namespace std;

union adaptive {
	char* line;
	int number;
	float Near;

	adaptive() {//конструктор для объединения
		line = new char[2];
	}
	~adaptive() {
	}

	adaptive& operator = (adaptive &x) {//перегрузка оператора присваивания для одинаковых типов данных
		for (int i = 0; x.line[i] != '\0' && this->line != nullptr; i++) {
			this->line[i] = x.line[i];
		}
		this->number = x.number;
		this->Near = x.Near;
		return x;
	}
	char operator =(char x) {//присвоение символа в объединение
		this->line[0] = x;
		this->line[1] = '\0';
		return x;
	}
	char* operator = (char* x) {//запись строки в объединение
		int c = 0;
		do {
			c++;
		} while (x[c] != '\0');
		this->line = new char[c+1];
		for (int i = 0; x[i] != '\0'; i++) {
			this->line[i] = x[i];
			this->line[i + 1] = '\0';
		}
		return x;
	}
};

struct pupil {
	adaptive name[3];
	adaptive clas;
	adaptive letter;
	adaptive numberOfClasses;
	adaptive* classes;
	adaptive* marks;
	adaptive average;

	pupil() {//конструктор структуры
		this->classes = new adaptive[1];
		this->marks = new adaptive[1];
	}

	pupil& operator =(pupil &x) {//присвоение одинакого типа данных
		for (int i = 0; i < 3; i++)
		{
			this->name[i] = x.name[i];
		}
		this->clas = x.clas;
		this->letter = x.letter;
		this->numberOfClasses = x.numberOfClasses;
		this->classes = new adaptive[this->numberOfClasses.number];
		this->marks = new adaptive[this->numberOfClasses.number];
		for (int i = 0; i < this->numberOfClasses.number; i++) {
			this->classes[i] = x.classes[i];
			this->marks[i] = x.marks[i];
		}
		this->average = x.average;
		return x;
	}
} *list;

int pars(char str) {//перевод в число
	return (int(str) - 48);
}

int maxL = 0;

void readOut() {//чтение из файла
	ifstream out("pupils.txt");
	char buff[100];
	char buffing[100];
	list = new pupil[1];
	for (int i = 0; !out.eof(); i++, maxL++) {
		pupil* temp;
		temp = new pupil[i + 1];
		for (int k = 0; k < i; k++) temp[k] = list[k];
		list = new pupil[i + 1];
		for (int k = 0; k < i; k++) list[k] = temp[k];
		delete[] temp;
		for (int x = 0; x < 3; x++) {
			out >> buff;
			list[i].name[x] = buff;
		}
		out >> buff;
		list[i].clas.number = pars(buff[0]);
		list[i].letter = buff[1];
		out >> buff;
		list[i].numberOfClasses.number = pars(buff[0]);
		list[i].classes = new adaptive[list[i].numberOfClasses.number];
		list[i].marks = new adaptive[list[i].numberOfClasses.number];
		float average = 0;
		int all = 0;
		for (int x = 0; x < list[i].numberOfClasses.number; x++, all++) {
			out >> buff;
			list[i].classes[x] = buff;
			out >> buff;
			list[i].marks[x].number = pars(buff[0]);
			average += pars(buff[0]);
		}
		average /= all;
		list[i].average.Near = average;
	}
}

void studentOut(int i) {//вывод ученика по номеру
	for (int x = 0; x < 3; x++) {
		cout << list[i].name[x].line << ' ';
	}
	cout << endl << list[i].clas.number << list[i].letter.line << endl;
	for (int x = 0; x < list[i].numberOfClasses.number; x++) {
		cout << list[i].classes[x].line << ' ' << list[i].marks[x].number << endl;
	}
}

void listOut() {//вывод всего списка учащихся
	cout << endl;
	for (int i = 0; i < maxL; i++) {
		studentOut(i);
	}
	_getch();
}

bool equal(string input, char* findFrom) {//сравнение строк
	bool check = true;
	check = true;
	for (int i = 0; input[i] != '\0' && check; i++) {
		check = input[i] == findFrom[i];
	}
	return check;
}

void search() {//поиск
	string input;
	cout << "Введите ФИО или что-то из этого для поиска\n";
	cin >> input;
	for (int i = 0; i < maxL; i++) {
		for (int x = 0; x < 3; x++) {
			if (equal(input, list[i].name[x].line)) {
				studentOut(i);
			}
		}
	}
	_getch();
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "ru");
	readOut();
	char input;
	do {
		system("cls");
		cout << "Что вы хотите сделать?\n";
		cout << "1. Вывести все списки\n";
		cout << "2. Посмотреть ученика\n";
		cout << "3. Найти ученика\n";
		input = _getch();
		switch (input) {
		case '1': listOut();
			break;
		case '2': 
			cout << "Введите номер ученика\n";
			int choose;
			cin >> choose;
			if (choose <= maxL)
				studentOut(choose - 1);
			else cout << "Такого ученика нет\n";
			_getch();
			break;
		case '3': search();
			break;
		}
	} while (input != char(27));
}