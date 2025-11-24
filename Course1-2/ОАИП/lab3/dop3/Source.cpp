#include <iostream>
#include <fstream>
#include <Windows.h>
#include <conio.h>
#include <string>
using namespace std;

struct HOSPITAL {
	string name;
	string place;
	string profile;
	int availableTickets;
};

HOSPITAL* list;
int length;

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

void readOut() {
	ifstream out("Hospitals.txt");
	HOSPITAL* temp;
	list = new HOSPITAL[1];
	for (int i = 0; !out.eof(); i++) {
		temp = new HOSPITAL[i + 1];
		for (int k = 0; k < i + 1; k++) temp[k] = list[k];
		list = new HOSPITAL[i + 1];
		for (int k = 0; k < i + 1; k++) list[k] = temp[k];
		delete[] temp;
		out >> list[i].name;
		out >> list[i].place;
		out >> list[i].profile;
		string buff;
		out >> buff;
		list[i].availableTickets = pars(buff);
		length = i;
	}
	length++;
	for (int i = 0; i < length; i++) {
		for (int k = 0; k < length; k++) {
			if (int(tolower(list[i].profile[0])) < int(tolower(list[k].profile[0]))) {
				string temp = list[i].profile;
				list[i].profile = list[k].profile;
				list[k].profile = temp;
			}
		}
	}
}

int main() {
	string input;
	readOut();
	do {
		cout << "¬ведите профиль: ";
		getline(cin, input);
	} while (input[0] != char(27));
}