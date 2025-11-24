//2. Создать текстовый файл F1 не менее, чем из 6 строк, и записать в него информацию.Скопировать в файл F2 только те строки из F1, которые заканчиваются символом «а».

#include <iostream>
#include <stdio.h>
using namespace std;

void main() {
	setlocale(LC_ALL, "ru");
	FILE* f;
	fopen_s(&f, "f.txt", "r");
	char str[6][200];
	int n;
	for (int i = 0; i < 6; i++) {//переписываем все строки в массив
		fgets(str[i], sizeof(str), f);
		cout << str[i];
	}
	fclose(f);
	fopen_s(&f, "g.txt", "w");
	for (int i = 0; i < 6; i++) {
		if (str[i][strlen(str[i]) - 2] == 'a' || str[i][strlen(str[i]) - 1] == 'a') {
			fprintf(f, str[i]);
		}
	}
}