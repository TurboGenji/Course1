#include <iostream> 
#include <Windows.h>
using namespace std;

int main() {
	setlocale(LC_CTYPE, "Rus");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	unsigned char c;
	cout << "Введите символ или цифру: ";
	cin >> c;
	if (c >= 0x30 && c <= 0x39) {
		cout << "Это цифра, " << "ASCII и код: " << (int)c;
		return 0;
	}
	if (c >= 0x41 && c <= 0x7A) {
		cout << "Это латинского буква ASCII и код: " << (int)c;
		return 0;
	}
	if (c >= 0xC0 && c <= 0xFF) {
		cout << "Это русская буква Windows-1251 и код: " << (int)c;
		return 0;
	}
	else {
		cout << "Это не буква и не цифра";
		return 0;
	}
}