#include <iostream>
#include <locale>
using namespace std;

int lesst(int *);

void main() {
	setlocale(LC_ALL, "rus");
	srand(time(NULL));
	int mas[15], res;
	int* massive = mas;
	for (int i = 0; i < 15; i++) {
		mas[i] = rand() % 200 + 1;//рандомизируем массив от 1 до 200
		cout << mas[i] << ' ';
	} 
	res = lesst(massive); //вызываем функцию, в которую передаем указатель на массив
	cout << "\nУмножением всех элементов меньше 50 является: " << res;
}

int lesst(int* mas) {
	int mult = 1;
	for (int i = 0; i < 15; i++) {//цикл проверки, в котором находим значения меньше 50 и умножаем их 
		if (mas[i] < 50) {
			mult *= mas[i];
		}
	}
	return mult;//возвращаем результат
}