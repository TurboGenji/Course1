#include <iostream>
#include <Windows.h>
#include <conio.h>
using namespace std;
int i, maxLen, counted = 0;

char* input();
char** divide(char*);
void sort(int, char*, ...);

int main() {
	setlocale(LC_ALL, "ru");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	char* in;
	char** words;
	char inp;
	int given = 5;
	do {//создаем цикл для программы
		in = input();
		in[0] = ' ';
		words = divide(in);
		if (counted < 5) given = counted;
		sort(given, words[0], words[1], words[2], words[3], words[4]);
		cout << "Нажмите ESC, если хотите выйти из программы";
		inp = _getch();
	} while (inp != char(27));
}

char* input() {
	i = 0;
	char input, * str, * tempStr;
	str = new char[i + 1];
	do {//создаем ввод с бесконечной длинной ввода
		system("cls");
		cout << "Введите до 5 слов для сортировки. Остальные будут опущены: \n";
		for (int d = 1; d < (i + 1); d++) {
			cout << str[d];
		}
		input = _getch();//ввод символа
		if (input == char(8)) {//удаление символа
			i--;
		}
		else {
			tempStr = new char[i + 1];//создаем массив с временной записью того, что у нас есть в основном
			for (int d = 0; d < (i + 1); d++) {//переписываем в него
				tempStr[d] = str[d];
			}
			i++;
			str = new char[i + 1];//создаем по новой основной массив
			for (int d = 0; d < (i + 1); d++) str[d] = tempStr[d]; //переписываем обратно то, что было
			if (input == char(13)) {//обозначаем конец строки символом \0
				str[i] = char(0);
			}
			else {//вписываем в строку символ
				str[i] = input;
			}
		}
		tempStr = new char[i + 1];//пересоздаем временный массив в конце каждой иттерации для очистки

	} while (input != char(13));
	delete[] tempStr;
	return str;
}

char** divide(char* str) {
	int i = 0, maxLength = 0, length = 0;
	char** words;
	do {
		i++;
		
		if (str[i] == char(32) || str[i] == char(0)) {
			counted++;
			if (maxLength < length) maxLength = length;//находим максимальную длину слова
			length = 0;
			continue;
		}
		length++;
	} while (str[i] != char(0));
	words = new char* [5];
	for (int d = 0; d < counted; d++) {
		words[d] = new char[maxLength+1];//создаем массив, который будет хранить слова по отдельности
	}
	maxLen = maxLength;
	i = 0;
	int word=0, symbol=0;
	do {
		i++;
		if (str[i] == char(32) || str[i] == char(0)) {//вводим слова в массив
			words[word][symbol] = char(0);
			word++;
			symbol = 0;
			continue;
		}
		words[word][symbol] = str[i];
		symbol++;
	} while (str[i] != char(0));
	return words;
}

void sort(int count, char* word, ...) {
	char** ptr = &word; 
	char **words;
	words = new char* [count];
	for (int i = 0; i < count; i++) {//передаем все слова в массив
		words[i] = new char[maxLen];
		words[i] = *(ptr++);
	}
	for (int i = 0; i < count; i++) {//сортируем по коду символа
		for (int d = i + 1; d < count; d++) {
			if (int(tolower(words[i][0])) >= int(tolower(words[d][0]))) {
				char* temp;
				temp = words[i];
				words[i] = words[d];
				words[d] = temp;
				continue;
			}
		}
	}
	cout << endl << endl;
	for (int i = 0; i < count; i++) {//выводим результат сортировки
		for (int d = 0; words[i][d] != char(0); d++) {
			cout << words[i][d];
		}
		cout << endl;
	}

}