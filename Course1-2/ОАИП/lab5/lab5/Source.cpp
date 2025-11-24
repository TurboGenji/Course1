#include <iostream>
#include <Windows.h>
#include <fstream>
#include <conio.h>
#include <string>
using namespace std;

ifstream out("Schedule.txt");
int scheduleLenght = 0;

int pars(string str) {//перевод символа в число
	int i = 0;
	int res = 0;
	do {
		i++;
	} while (str[i] != '\0');
	i--;
	int power = 0;
	do {
		res += (int(str[i]) - 48) * pow(10, power);
		i--;
		power++;
	} while (i >= 0);
	return res;
}

enum DAYS {
	Monday = 1, Thusday, Wendsday, Thursday, Friday, Saturday, Sunday
};

struct Time {
	unsigned hour : 5;
	unsigned minute : 6;

	void read() {//чтение времени из файла
		string buff;
		out >> buff;
		hour = pars(buff);
		out >> buff;
		minute = pars(buff);
	}
	void timeOut() {//вывод времени
		cout << hour << ':' << minute;
		cout << endl;
	}
	void writeIn() {//запись времени в файл
		int input;
		cout << "Введите время:\n";
		cin >> input;
		hour = input;
		cin >> input;
		minute = input;
	}
};

struct TRAINS {
	int trainNumber;
	string whereTo;
	int dayOut;
	Time timeComing;
	Time timeOut;

	void daysOut() {//вывод дня недели
		if (dayOut == Monday) cout << "Понедельник";
		if (dayOut == Thusday) cout << "Вторник";
		if (dayOut == Wendsday) cout << "Среда";
		if (dayOut == Thursday) cout << "Четверг";
		if (dayOut == Friday) cout << "Пятница";
		if (dayOut == Saturday) cout << "Суббота";
		if (dayOut == Sunday) cout << "Воскресенье";
		cout << endl;
	}
	void daysIn() {//ввод дня недели
		cout << "Введите день недели: ";
		string input;
		string days[] = { "Monday\0", "Thusday\0", "Wendsday\0", "Thursday\0", "Friday\0", "Saturday\0", "Sunday\0" };
		bool check = true;
		do {
			cin >> input;
			for (int i = 0; i < 7; i++) {
				check = true;
				for (int k = 0; input[k] != '\0' && days[i][k] != '\0' && check; k++) {
					check = (input[k] == days[i][k]);
				}
				if (check) {
					dayOut = i + 1;
					break;
				}
			}
		} while (!check);
	}
} *schedule;



void readOut() {//чтение из файла и запись в массив
	string buff;
	TRAINS* temp;
	schedule = new TRAINS[1];
	for (int i = 0; !out.eof(); i++, scheduleLenght++) {
		temp = new TRAINS[i + 1];
		for (int k = 0; k < i; k++) temp[k] = schedule[k];
		schedule = new TRAINS[i + 1];
		for (int k = 0; k < i; k++) schedule[k] = temp[k];
		delete[] temp;
		out >> buff;
		schedule[i].trainNumber = pars(buff);
		out >> schedule[i].whereTo;
		out >> buff;
		schedule[i].dayOut = pars(buff);
		schedule[i].timeComing.read();
		schedule[i].timeOut.read();
	}
	out.close();
}

void search() {//поиск
	cout << "Введите слово для поиска: ";
	string input;
	bool check = true;
	getline(cin, input);
	for (int k = 0; k < scheduleLenght; k++) 
	{
		check = true;
		for (int i = 0; input[i] != '\0' && check; i++) {
			check = input[i] == schedule[k].whereTo[i];
		}
		if (check) {
			cout << "Номер поезда: " << schedule[k].trainNumber << endl;
			cout << "Место прибытия: " << schedule[k].whereTo << endl;
			cout << "День следования: ";
			schedule[k].daysOut();
			cout << "Время прибытия: ";
			schedule[k].timeComing.timeOut();
			cout << "Время отправки: ";
			schedule[k].timeOut.timeOut();
			cout << endl;
		}
	}
	_getch();
}

void listOut() {//вывод всех элементов
	for (int i = 0; i < scheduleLenght; i++) {
		cout << "Номер поезда: " << schedule[i].trainNumber << endl;
		cout << "Место прибытия: " << schedule[i].whereTo << endl;
		cout << "День следования: ";
		schedule[i].daysOut();
		cout << "Время прибытия: ";
		schedule[i].timeComing.timeOut();
		cout << "Время отправки: ";
		schedule[i].timeOut.timeOut();
	}
	_getch();
}

void add() {//добавление новых элементов
	TRAINS* temp;
	temp = new TRAINS[scheduleLenght];
	for (int i = 0; i < scheduleLenght; i++) temp[i] = schedule[i];
	scheduleLenght++;
	schedule = new TRAINS[scheduleLenght];
	for (int i = 0; i < (scheduleLenght - 1); i++) schedule[i] = temp[i];
	delete[] temp;
	cout << "Введите номер поезда: ";
	string input;
	cin >> input;
	schedule[scheduleLenght - 1].trainNumber = pars(input);
	cout << "Введите пункт назначения: ";
	cin >> input;
	schedule[scheduleLenght - 1].whereTo = input;
	schedule[scheduleLenght - 1].daysIn();
	schedule[scheduleLenght - 1].timeOut.writeIn();
	schedule[scheduleLenght - 1].timeComing.writeIn();
}

void remove() {//удаление элементов
	cout << "Введите рейс под каким номером вы хотите удалить: ";
	int input;
	do {
		cin >> input;
	} while (input > scheduleLenght + 1 || input < 0);
	for (int i = input - 1; i < scheduleLenght - 1; i++) schedule[i] = schedule[i + 1];
	scheduleLenght--;
	TRAINS* temp;
	temp = new TRAINS[scheduleLenght];
	for (int i = 0; i < scheduleLenght; i++) temp[i] = schedule[i];
	schedule = new TRAINS[scheduleLenght];
	for (int i = 0; i < scheduleLenght; i++) schedule[i] = temp[i];
	delete[] temp;
	cout << "Рейс успешно удален";
}

void writeIn() {//запись в файл всех
	ofstream in("Schedule.txt");
	for (int i = 0; i < scheduleLenght - 1; i++) {
		in << schedule[i].trainNumber << endl;
		in << schedule[i].whereTo << endl;
		in << schedule[i].dayOut << endl;
		in << schedule[i].timeComing.hour << ' ' << schedule[i].timeComing.minute << endl;
		in << schedule[i].timeOut.hour << ' ' << schedule[i].timeOut.minute << endl;
		in << endl;
	}
	in.close();
}

int main() {
	setlocale(LC_ALL, "ru");
	readOut();
	char input;
	do {
		system("cls");
		cout << "Выберите функцию\n";
		cout << "1. Поиск\n";
		cout << "2. Добавить новый\n";
		cout << "3. Удаление\n";
		cout << "4. Вывести всё\n";
		input = _getch();
		switch (input) {
		case '1':
			search();
			break;
		case '2':
			add();
			break;
		case '3':
			remove();
			Sleep(2000);
			break;
		case '4':
			listOut();
			break;
		}
		writeIn();
	} while (input != char(27));
}