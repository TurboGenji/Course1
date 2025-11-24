#include <iostream>
#include <fstream>
#include <conio.h>
#include <Windows.h>
using namespace std;

int arrayMax = 0;
struct Student {
	string fullName[3];
	int examNumbers;
	int* marks;
};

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

Student* readOut() {
	Student* studs, *temp;
	ifstream out("Students.txt");
	string buff[3], number;
	studs = new Student[1];
	for (int i = 0 ; !out.eof(); i++, arrayMax++) {
		temp = new Student[i + 1];
		for (int d = 0; d < i; d++) temp[d] = studs[d];
		studs = new Student[i + 1];
		for (int d = 0; d < i; d++) studs[d] = temp[d];
		delete[] temp;
		out >> buff[0] >> buff[1] >> buff[2];
		for (int x = 0; x < 3; x++) studs[i].fullName[x] = buff[x];
		out >> number;
		studs[i].examNumbers = pars(number);
		studs[i].marks = new int[studs[i].examNumbers];
		for (int x = 0; x < studs[i].examNumbers; x++) 
		{
			out >> number;
			studs[i].marks[x] = pars(number);
		}
		
	}
	return studs;
}

void studCheck(Student stud) {
	bool check = true;
	for (int i = 0; i < stud.examNumbers && check; i++) {
		check = stud.marks[i] >= 4;
	}
	if (check) {
		cout << "Студент сдал все экзамены\n";
	}
	else {
		cout << "Студент сдал не все экзамены\n";
	}
}

void studsCheck(Student* studs, int eNumber) {
	int found = 0, passed = 0;
	for (int i = 0; i < arrayMax; i++) {
		if (studs[i].examNumbers == eNumber) {
			bool check = true;
			found++;
			for (int x = 0; x < eNumber && check; x++) {
				check = studs[i].marks[x] >= 4;
			}
			if (check) passed++;
		}
	}
	int percent = (passed * 100) / found;
	cout << "Сдало экзамен " << percent << "% студентов";
}

int main() {
	setlocale(LC_ALL, "ru");
	char input;
	Student* students = readOut();
	do {
		system("cls");
		cout << "Выберите функцию для работы\n";
		cout << "1. Проверить успеваемость студента\n";
		cout << "2. Проверить коэфициент сдачи экзаменов\n";
		input = _getch();
		int number;
		switch (input) {
		case '1':
			cout << "Введите номер студента: ";
			
			do {
				cin >> number;
			} while (number <= (arrayMax + 1));
			studCheck(students[number - 1]);
			break;
		case '2':
			cout << "Введите количество экзаменов, по которым будет проверка: ";
			cin >> number;
			studsCheck(students, number);
			break;
		}
		Sleep(2000);
	} while (input != char(27));

}