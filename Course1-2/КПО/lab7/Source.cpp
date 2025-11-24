#include <iostream>
using namespace std;

int _cdecl cdelc(int x, int y, int a) {
	return x + y + a;
}
int _stdcall cstd(int& x, int y, int a) {
	return x * y * a;
}
int _fastcall cfst(int x, int y, int a, int s) {
	return x + y + a + s;
}

int main() {
	int x = 2;
	cout << cdelc(1, 2, 3) << endl;
	cout << cstd(x, 1, 2) << endl;
	cout << cfst(1, 2, 3, 4) << endl;
	return 0;
}