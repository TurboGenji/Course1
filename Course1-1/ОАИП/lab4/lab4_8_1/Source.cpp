#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	int a, b, c, t;
	cout << "Введите количество сбитых самолетов" << endl;
	cin >> a;
	cout << "Введите количество сбитых ракет" << endl;
	cin >> b;
	cout << "Введите количество сбитых спутников" << endl;
	cin >> c;
	t = a * 50 + b * 100 + c * 200;
	cout << "Количество очков: " << t;
}