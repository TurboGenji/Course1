#include <iostream>
using namespace std;

int recursive(int n, int i, int F0, int F1, long int F2) {
	if (i == n) return F2;
	else {
		F2 = F1 + F0;
		F0 = F1;
		F1 = F2;
		i++;
		recursive(n, i, F0, F1, F2);
	}
}
int cycle(int n) {
	int F0 = 0, F1 = 1, F2;
	for (int i = 0; i < n; i++) {
		F2 = F1 + F0;
		F0 = F1;
		F1 = F2;
	}
	return F2;
}

int main() {
	int n;
	cout << INT_MAX << endl;
	cin >> n;
	cout << cycle(n) << endl;
	cout << recursive(n, 0, 0, 1, 0) << endl;
	system("PAUSE");
}
