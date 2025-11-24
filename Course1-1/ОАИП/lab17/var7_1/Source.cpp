#include <iostream>
#include <locale>
using namespace std;

int mul(int*);

void main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	int A[15], *mas = A;
	long int res;
	for (int i = 0; i < 15; i++) {//рандомизируем
		A[i] = rand() % 201 + 1;
		cout << A[i] << ' ';
	}
	res = mul(mas);
	cout << "\n\nПроизведение элементов от 2 до 7 равна: " << res;
}

int mul(int *A) {//получаем произведение
	long int res = 1;
	for (int i = 0; i <= 5; i++) {
		res *= A[i + 2];
	}
	return res;
}