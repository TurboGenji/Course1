#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <fstream>
#include <string>
using namespace std;

struct TRAIN {
	string name;
	int number;
	int time[2];
};

TRAIN row[8];

int pars(string str) {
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

void readOut(){
	ifstream out("Trains.txt");
	for (int i = 0; i < 8; i++) {
		out >> row[i].name;
		string buff;
		out >> buff;
		row[i].number = pars(buff);
		for (int x = 0; x < 2; x++) {
			out >> buff;
			row[i].time[x] = pars(buff);
		}
	}
	for (int i = 0; i < 8; i++) {
		for (int x = 0; x < 8; x++) {
			if (int(tolower(row[x].name[0])) < int(tolower(row[i].name[0]))) {
				string temp = row[i].name;
				row[i].name = row[x].name;
				row[x].name = temp;
			}
		}
	}
}

void search(string input) {
	char buff[2][3];
	int time[2];
	for (int i = 0, change = 0; i < 2; i++) {
		for (int d = 0; d < 2; d++) {
			buff[i][d] = input[d + i * 2 + change];
		}
		change++;
		buff[i][2] = '\0';
		time[i] = pars(buff[i]);
	}
	for (int i = 0; i < 8; i++) {
		if (time[0] == row[i].time[0] && time[1] == row[i].time[1])
		{
			cout << "Место прибытия" << endl;
			cout << row[i].name << endl;
			cout << "Номер поезда" << endl;
			cout << row[i].number << endl;
			cout << row[i].time[0] << ':' << row[i].time[1] << endl;
		}
	}
	
}

int main() {
	setlocale(LC_ALL, "ru");
	readOut();
	string input;
	do {
		system("cls");
		cout << "Введите время отправки\n";
		getline(cin, input);
		search(input);
		input = _getch();
	} while (input[0] != char(27));
}