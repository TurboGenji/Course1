#include <iostream>
using namespace std;

void main() {
	setlocale(LC_ALL, "rus");
	char tmp[33];
	int n, k, A;
	cout << "¬ведите число: ";
	cin >> A;
	cout << "¬ведите с какого бита мен€ть на 0: ";
	cin >> n;
	cout << "—колько битов помен€ть на 0: ";
	cin >> k;
	int maskA = 0;
	for (int i = 0; i < k; i++) {
		maskA += pow(2, (n - 1 + i));
	}
	int maskB = ~(maskA);
	_itoa_s(((A & maskB) | (A & ~maskA)), tmp, 2);
	int d = 0;
	while (tmp[d] == '1' || tmp[d] == '0') d++;
	int res = 0, i = 0;
	while (tmp[i] == '1' || tmp[i] == '0') {
		res += ((int)tmp[d - 1 - i] - 48) * pow(2, i);
		i++;
	}
	cout << tmp << endl;
	cout << res;
}