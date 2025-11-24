#include <iostream>
#include <conio.h>
using namespace std;

int mn(int, ...);

int main() {
	setlocale(LC_ALL, "ru");
	cout << "¬ведите 5 чисел среди которых будет найдено минимальное\n";
	int save[5];
	for (int i = 0; i < 5; i++) {
		cin >> save[i];
	}
	int min = mn(save[0], save[1], save[2], save[3], save[4]);
	cout << "ћинимальное число равно: " << min;
	_getch();
}

int mn(int x, ...) {
	int* ptr = &x;
	int given[5];
	for (int i = 0; i < 5; i++) {
		given[i] = *(ptr);
		ptr = ptr + 2;
	}
	int min = INT_MAX;
	for (int i = 0; i < 5; i++) {
		if (given[i] < min) min = given[i];
	}
	return min;
}