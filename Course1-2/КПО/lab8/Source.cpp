#include <iostream>
using namespace std;

int defaultparm(int x1, int x2, int x3, int x4, int x5, int x6 = 1, int x7 = 2) {
	return x1 + x2 + x3 + x4 + x5 + x6 + x7;
}

int main() {
	cout << defaultparm(1, 2, 3, 4, 5, 6, 7);
	cout << defaultparm(1, 2, 3, 4, 5);
	return 0;
}