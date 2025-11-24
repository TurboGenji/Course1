#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "Rus");
	int a;
	cout << "Вы любите настольные игры?" << endl;
	cin >> a;
	switch(a) {
	case 1: {
			puts("Вау, я тоже люблю. Вы пробовали какие-нибудь помимо карт?");
			cin >> a;
			switch(a) {
			case 1: {
				cout << "Я полагаю, ты увлекаешься настолками куда больше, чем кто-либо ещё!";
				return 0;
				}
			case 2: {
				cout << "Печально. А я уже понадеялся, что ты лучше, чем остальные...";
				return 0;
			}
			}
		}
	case 2: {
		cout << "Ну... Иди тогда играй дальше в свой компьютор";
		return 0;
		}
	default: {
		cout << "Не люблю, когда мне не отвечают на вопросы прямо.";
	}
	}
}