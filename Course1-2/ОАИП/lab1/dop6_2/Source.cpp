#include <iostream>
using namespace std;

int result(int, ...);

int main() {
	setlocale(LC_ALL, "ru");
	cout << "Введите 6 чисел для получения результата\n";
	int save[6];
	for (int i = 0; i < 6; i++) {
		cin >> save[i];
	}
	int res = result(save[0], save[1], save[2], save[3], save[4], save[5]);
	cout << "Результат: " << res;
}

int result(int x, ...) {
	int* ptr = &x;
	int res = 0;
	for (int i = 0; i < 5; i++) {
		res += *(ptr) * *(ptr + 2) * pow(-1, i);
		ptr += 2;
	}
	return res;
}