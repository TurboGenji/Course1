#include <iostream>
using namespace std;

int S(int x, int n) {
	if (n == 0) return 0;
	if (n == 1) return 2 * x;
	return ((2 * n) / (n - 1) * S(x, n - 1) + (n - 1) / (2 * n) * S(x, n - 2));
}

int main() {
	setlocale(LC_ALL, "ru");
	cout << "Введите x и количество иттераций для подсчета полинома:\n";
	int x, n;
	cin >> x >> n;
	cout << "Получившийся полином: " << S(x, n);
}