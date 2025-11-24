#include <iostream>

// TserekhovichAlex2006
//WIN-1251: 54 73 65 72 65 6B 68 6F 76 69 63 68 41 6C 65 78 32 30 30 36 
//UTF-8: 54 73 65 72 65 6b 68 6f 76 69 63 68 41 6c 65 78 32 30 30 36 0a
//UTF-16: 0054 0073 0065 0072 0065 006B 0068 006F 0076 0069 0063 0068 0041 006C 0065 0078 0032 0030 0030 0036

// ТереховичАлексейСергеевич2006
//WIN-1251: d2 e5 f0 e5 f5 ee e2 e8 f7 c0 eb e5 ea f1 e5 e9 d1 e5 f0 e3 e5 e5 e2 e8 f7 32 30 30 36
//UTF-8: d0 a2 d0 b5 d1 80 d0 b5 d1 85 d0 be d0 b2 d0 b8 d1 87 d0 90 d0 bb d0 b5 d0 ba d1 81 d0 b5 d0 b9 d0 a1 d0 b5 d1 80 d0 b3 d0 b5 d0 b5 d0 b2 d0 b8 d1 87 32 30 30 36
//UTF-16: 0422 0435 0440 0435 0445 043E 0432 0438 0447 0410 043B 0435 043A 0442 0435 0439 0421 0435 0440 0433 0435 0435 0432 0438 0447 0032 0030 0030 0036

// Терехович2006Alex
//WIN-1251: d2 e5 f0 e5 f5 ee e2 e8 f7 32 30 30 36 41 6C 65 78
//UTF-8: d0 a2 d0 b5 d1 80 d0 b5 d1 85 d0 be d0 b2 d0 b8 d1 87 32 30 30 36 41 6c 65 78
//UTF-16: 0422 0435 0440 0435 0445 043E 0432 0438 0447 0032 0030 0030 0036 0041 0069 0065 0078

int main() {
	setlocale(LC_CTYPE, "Rus");
	int number = 0x12345678;
	char hello[] = "Hello ";
	char Rfie[] = "TserekhovichAlex2006";
	char Lfie[] = "ТереховичАлексейСергеевич2006";
	char lr[] = "Терехович2006Alex";

	wchar_t lfie[] = L"TserekhovichAlex2006";
	wchar_t rfie[] = L"ТереховичАлексейСергеевич2006";
	wchar_t Lr[] = L"Терехович2006Alex";

	std::cout << hello << Lfie << std::endl;
	system ("pause");
	return 0;
}