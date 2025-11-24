#include <iostream>
#include <cmath>
using namespace std;

int main() {
	setlocale(LC_ALL, "ru");
	cout << "Введите в каком промежутке искать:\n";
	int max, min = 0;
	bool check = false;
	cin >> max;
	int count = log2(max) + 1, laterMax = max;
	for (; check == false;) {
		int guess;
		guess = max - (max - min) / 2;
		cout << "Является ли число " << guess << " загаданным?\n";
		cout << "< - меньше, > - больше, = - угадал\n";
		char input;
		cin >> input;
		if (input == '>') min = guess;
		if (input == '<') max = guess;
		if (input == '=') check = true;
	}
	cout << "Максимальное число шагов: " << count << endl;
	for (int i = 0; i < count; i++) {
		cout << laterMax << endl;
		laterMax /= 2;
	}
}