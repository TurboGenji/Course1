#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	char c;
	int s, d = 2, u, h, g = 1, a;
	cout << "Введите символ: ";
	cin >> c;
	for (int u = 0; u < 3; u++) {
		a = 3;
		g = 1;
		for (int h = 0; h < 3; h++) {
			for (int d=0; d<a; d++) {
				cout << " ";
				a = a - 1;
			}
			for (int s = 0; s < g; s++) {
				cout << c;
			}
			g = g + 2;
			cout << " " << endl;
		}
	}
	cout << "  " << "|";
}