#include <iostream>
#include <conio.h>
#include <Windows.h>
#include <array>
#include <fstream>
using namespace std;

int Alength = 0;

struct Student {
	string surname;
	string name;
	string fName;
	string dateOfComing;
	string speciality;
	string group;
	string faculty;
	string averMark;
};

Student* readOut() { //выписывание студентов из файла
	ifstream out("Students.txt");
	Student* temp,* stud;
	stud = new Student[1];
	for (int i = 0; !out.eof(); i++) {
		temp = new Student[i+1];
		for (int d = 0; d < i; d++) temp[d] = stud[d];
		stud = new Student[i + 1];
		for (int d = 0; d < i; d++) stud[d] = temp[d];
		delete[] temp;
		string buff;
		out >> buff;
		stud[i].surname = buff;
		out >> buff;
		stud[i].name = buff;
		out >> buff;
		stud[i].fName = buff;
		out >> buff;
		stud[i].dateOfComing = buff;
		out >> buff;
		stud[i].speciality = buff;
		out >> buff;
		stud[i].group = buff;
		out >> buff;
		stud[i].faculty = buff;
		out >> buff;
		stud[i].averMark = buff;
		Alength++;
	}
	return stud;
}

void find(Student* studs) { //поиск студента
	string input;
	cout << "Введите слово для поиска\n";
	cin >> input;
	int length = input.length();
	for (int i = 0; i < Alength; i++) {
		bool check = true;
		for (int d = 0; d < length; d++) {
			if (input[d] != studs[i].surname[d]) {
				check = false;
				break;
			}
		}
		if (check) {
			cout << studs[i].surname << ' ' << studs[i].name << ' ' << studs[i].fName << endl;
			cout << studs[i].dateOfComing << endl;
			cout << studs[i].speciality << endl;
			cout << studs[i].group << endl;
			cout << studs[i].faculty << endl;
			cout << studs[i].averMark << endl;
			cout << endl;
		}
	}
}
void add(Student* studs) { //добавление студента
	Student* temp;
	string input;
	temp = new Student[Alength];
	for (int i = 0; i < Alength; i++) temp[i] = studs[i];
	Alength++;
	studs = new Student[Alength];
	for (int i = 0; i < Alength - 1; i++) studs[i] = temp[i];
	cout << "Введите ФИО студента\n";
	for (int i = 0; i < 3; i++) {
		cin >> input;
		switch (i) {
			
		case 0: {
			studs[Alength-1].surname = input;
			break;
			}
		case 1: {
			studs[Alength-1].name = input;
			break;
		}
		case 2: {
			studs[Alength-1].fName = input;
			break;
		}
		}
	}
	cout << "Введите дату поступления\n";
	cin >> input;
	studs[Alength-1].dateOfComing = input;
	cout << "Введите специальность\n";
	cin >> input;
	studs[Alength-1].speciality = input;
	cout << "Введите группу\n";
	cin >> input;
	studs[Alength-1].group = input;
	cout << "Введите факультет\n";
	cin >> input;
	studs[Alength-1].faculty = input;
	cout << "Введите среднюю отметку\n";
	cin >> input;
	studs[Alength-1].averMark = input;
}

void remove(Student* studs) { //удаление студента
	int chosen;
	cout << "Какого по номеру студента удалить?";
	cin >> chosen;
	for (int i = chosen - 1; i < Alength - 1; i++) {
		studs[i] = studs[i + 1];
	}
	Student* temp = new Student[Alength];
	for (int i = 0; i < Alength; i++) temp[i] = studs[i];
	Alength--;
	studs = new Student[Alength];
	for (int i = 0; i < Alength; i++) studs[i] = temp[i];
}

void remember(Student* studs) { //запись студентов в файл
	ofstream in("Students.txt");
	for (int i = 0; i < Alength; i++) {
		in << studs[i].surname << ' ' << studs[i].name << ' ' << studs[i].fName << endl;
		in << studs[i].dateOfComing << endl;
		in << studs[i].speciality << endl;
		in << studs[i].group << endl;
		in << studs[i].faculty << endl;
		in << studs[i].averMark << endl;
	}
}

void out(Student* studs) { //вывод всех студентов
	for (int i = 0; i < Alength; i++) {
		cout << studs[i].surname << ' ' << studs[i].name << ' ' << studs[i].fName << endl;
		cout << studs[i].dateOfComing << endl;
		cout << studs[i].speciality << endl;
		cout << studs[i].group << endl;
		cout << studs[i].faculty << endl;
		cout << studs[i].averMark << endl;
		cout << endl;
	}
}

int main() {
	setlocale(LC_ALL, "ru");
	Student* students;
	students = readOut();
	char input;
	do {
		system("cls");
		cout << "Что вы хотите сделать?\n";
		cout << "1. Поиск по фамилии  2. Запись нового студента\n";
		cout << "3. Удалить студента 4. Вывести всех студентов\n";
		cout << "Выйти (ESC)\n";
		input = _getch();
		switch (input) {
		case '1': find(students);
			break;
		case '2': add(students);
			break;
		case '3': remove(students);
			break;
		case '4': out(students);
			break;
		}
		Sleep(3000);
		remember(students);
	} while (input != char(27));
}