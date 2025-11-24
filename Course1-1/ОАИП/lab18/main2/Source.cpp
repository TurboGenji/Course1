//2. Создать текстовый файл F1 не менее, чем из 4 строк, и записать в него информацию.
//Скопировать из файла F1 в файл F2 строки, количество символов в которых больше, чем заданное число, которое вводится с клавиатуры.

#include <stdio.h>
#include <iostream>
using namespace std;

void main() {
	setlocale(LC_ALL, "ru");
	FILE* f;
	fopen_s(&f, "F1.txt", "r");
	char str [4][200];
	int n;
	for (int i = 0; i < 4; i++) {//переписываем все строки в массив
		fgets(str[i], sizeof(str), f);
		cout << str[i];
	}
	cout << "\nВведите число, которое должно превышать длтина строки: ";//вводим условие
	cin >> n;
	fclose(f);
	fopen_s(&f, "F2.txt", "w");//создаем новый файл, куда запишем результат
	for (int i = 0; i < 4; i++) {//проверка условия
		if (n < strlen(str[i])) {
			fprintf(f, str[i]);
		}
	}
}