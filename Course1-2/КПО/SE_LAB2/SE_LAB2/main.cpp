#include <iostream>
using namespace std;

void boo() {
	cout << "Boo";
}

int main() {
	bool temp1 = true; // 1 байт
	bool temp2 = false;

	char let1 = 's'; //1 байт
	char let2 = 'е';
	wchar_t wlet1 = L'T'; //2 байта
	wchar_t wlet2 = L'Т';

	short numb1 = 21 + 9; //2 байта
	short numb2 = -(21 + 9); // numb1(2) = 00011110 => numb1(16) = 1E, numb2(2) = 1001110 => numb2(16) = 4E
	unsigned short number = 21 + 9;

	int integ1 = 21 + 10; //4 байта
	int integ2 = -(21 + 10); // integ1(2) = 00011111 => integ1(16) = 1F, integ2(2) = 10011111 => integ2(16) = 9F
	long long1 = 11 + 21; // 8 байт
	long long2 = -(21 + 11); // long1(2) = 00100000 => integ1(16) = 20, long2(2) = 10100000 => long2(16) = A0
	unsigned long ulong = 21 + 11;

	float f1 = 21.21 + 1.0; // 4 байта
 	float f2 = -(21.21 + 1.0); //f1(2) = 0 00010110.00110101110 => f1(16) = B1AE, f2(2) = 1 00010110.00110101110 => f2(16) = 8B1AE
	float f3 = f1 / 0;
	float f4 = f2 / 0;
	float f5 = f3 * 0.0f;

	double d = 21.2; //8 байт

	char* let = &let1; // 4 байта (любой указатель)
	wchar_t* wlet = &wlet1;
	short* numb = &numb1;
	int* integ = &integ1;
	float* f = &f1;
	double* ptr = &d;

	let++;
	wlet++;
	numb++;
	integ++;
	f++;
	ptr++;
	void (*func)() = boo;
	func();
	system("PAUSE");
}