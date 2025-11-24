//1.  омпоненты файла fileA Ц  целые числа, значени€ которых повтор€ютс€.ѕолучить файл fileB, образованный из fileA исключением повторных вхождений одного и того же числа.
#include <stdio.h>
#include <Windows.h>
#include <iostream>
using namespace std;

void main() {
	setlocale(LC_ALL, "ru");
	FILE* text;
	errno_t err;
	char str[50],str1[50];
	int* num;
	err = fopen_s(&text, "fileA.txt", "r");
	if (err != 0) {
		cout << "Error";
		return;
	}
	cout << "Reading...\n";
	fgets(str, 50, text);
	cout << str << endl;
	int i = 0, times=0;
	do {//считаем количество чисел
		if (str[i] == ' ' || str[i] == '\0')
		times++;
		i++;
	} while (str[i] != '\0');
	times++;
	cout << times << endl;
	num = new int[times];
	int res = 0, n=0, k = times-1;
	for (; i >= 0; i--) {//переводим строку в числа
		res = 0;
		n = 0;
		while (str[i] != ' ' && str[i]!='\0' && i >= 0) {
			res += (char(str[i]) - 48) * pow(10, n);
			i--;
			n++;
		}
		if (res != 0) {
			num[k] = res;
			k--;
		}
	}
	for (int i = 0; i < times; i++) {//выводим дл€ нагл€дности
		cout << num[i] << ' ';
	}
	cout << endl;
	for (int i = 0; i < times; i++) {//проверка на идентичность и удаление повтор€ющихс€ элементов
		for (int d = 0; d < times; d++) {
			if (i == d) d++;
			if (num[i] == num[d]) {
				for (int p = d; p < times; p++) {
					num[p] = num[p + 1];
				}
				times--;
			}
		}
	}
	for (int i = 0; i < times; i++) {
		cout << num[i] << ' ';
	}
	cout << "\nCreating new file...\n";
	fclose(text);
	fopen_s(&text, "textB.txt", "w");
	cout << "Sending results...\n";
	
	for (int i = 0; i < times; i++) {//перепись результата в новый файл
		fprintf(text, "%d ", num[i]);
	}
	cout << "Complete";
}