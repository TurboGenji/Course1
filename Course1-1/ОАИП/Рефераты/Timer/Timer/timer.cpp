#include <iostream>
#include <time.h>
#include <Windows.h>
#include <stdlib.h>
#include <conio.h>
#include <string>
using namespace std;

int main() {
	setlocale(LC_ALL, "rus");
	char pointer = char(4);
	int dont = 0;
	int oldtime[3];
	bool func = false;
	while ((!_kbhit())) {
		time_t now = time(NULL);
		oldtime[2] = now % 60;//считаем секунды

		oldtime[1] = now % 3600;
		oldtime[1] = oldtime[1] / 60;//считаем минуты

		oldtime[0] = now % 86400;
		oldtime[0] = oldtime[0] / 3600;//считаем час
		oldtime[0] = oldtime[0] + 3;
		if (oldtime[0] > 24) {
			int dif = oldtime[0] - 24;
			oldtime[0] = dif;
		}
		for (int i = 0; i < 3; i++) {
			if (oldtime[i] < 10) cout << 0;
			cout << oldtime[i];
			if (i!=2) cout << ":";
		}//вывод в консоль текущее время
		
		cout << endl << "Введите любой символ для перехода к таймеру. Текущее время станет точкой отсчета";
		Sleep(1000);
		system("cls");


	}
	int timer[3];
	timer[0] = oldtime[0];
	timer[1] = oldtime[1];
	timer[2] = oldtime[2];
	int type = 2;
	while (func == false) {
		system("cls");
		char point[3];
		
		point[0] = 'H';
		point[1] = 'M';
		point[2] = 'S';// заполняем вспомогательный массив для отоброжения на чем у нас указатель для изменения
		for (int i = 0; i < 3; i++) {
			if (timer[i] < 10) cout << 0;
			cout << timer[i];
			if (i != 2) cout << ":";
		}
		cout << endl << point[type] << endl;
		cout << "H - Часы, M - минуты, S - секунды\n";
		cout << endl << "Используйте W, S для увеличения или уменьшения нужного времени\n";
		cout << "Используйте A, D для переключения типов времени\n";
		cout << "Используйте X для ввода вручную таймера, ENTER для подтверждения вашего ввода\n";
		
		char input = _getch();
		if ((int)input == 87 || (int)input == 119 || (int)input == -26 || (int)input == -106) {//увеличение элемента
			timer[type]++;
			for (int i = 2; i > 0; i--) {
				if (timer[i] > 59) {//проверка после увеличения секунды и минуты
					timer[i] = 0;
					timer[i - 1]++;
				}
			}
			if (timer[0] == 23) {//проверка после увеличения часов
				timer[0] = 0;
			}
		}
		if ((int)input == 115 || (int)input == 83 || (int)input == -21 || (int)input == -101) {//уменьшение левее
			timer[type]--;
			for (int i = 2; i > 0; i--) {
				if (timer[i] < 0) {//проверка после уменьшения секунды и минуты
					timer[i] = 59;
					timer[i - 1]--;
				}
			}
			if (timer[0] == 0) {//проверка после уменьшения часов
				timer[0] = 23;
			}
		}
		if ((int)input == -28 || (int)input == -108 || (int)input == 100 || (int)input == 68) {//смена элемента вправо
			type++;
			if (type > 2) {//если выходит за пределы, то появляется с другой стороны
				type = 0;
			}
		}
		if ((int)input == -94 || (int)input == -126 || (int)input == 97 || (int)input == 65) {//смена элемента влево
			type--;
			if (type < 0) {//если выходит за пределы, то появляется с другой стороны
				type = 2;
			}
		}
		if ((int)input == 120 || (int)input == 88 || (int)input == -105 || (int)input == -25) {
			bool correct = false;
			while (correct == false) {//создаем цикл, который будет происходить, пока не будет введено удовлетворяющее значение

				system("cls");
				cout << "Введите время остановки\n";
				cout << "Таймер принимает как значения через маску xx:xx:xx, так и значение в секундах\n";
				string much;
				cin >> much;
				int s = size(much);
				bool mask = false;
				correct = true;
				for (int i = 0; i < s && correct != false; i++) {//проверка на отутствие символов отличных от цифр и ":"
					int g = (int)much.at(i);
					if (g >= 48 && g <= 57 || g == 58) correct = true;
					else correct = false;
				}
				for (int d = 0; d < s; d++) {// проверка на ввод маски или нет
					int g = (int)much.at(d);
					if (g == 58) mask = true;
				}
				if (correct == true) {
					if (mask == true) {
						correct = false;
						while (correct == false) {//создаем цикл, который будет происходить, пока не будет введено удовлетворяющее значение
							bool change = false;
							s = size(much);
							correct = true;
							for (int i = 1; i <= 2; i++) {//проверка маски (через каждые 2 символа должен быть ":")
								int g = (int)much.at(i * 2);
								if (g == 58) {
									correct = true;
									i++;
								}
								else {
									correct = false;
									change = true;
									cout << "Введена неверная маска";
									Sleep(2000);
								}
							}
							if (s > 8) {//проверка маски (не должны быть длиннее 8 символов с учетом двух ":"
								correct = false;
								change = true;
								cout << "Введена неверная маска";
								Sleep(2000);
							}
							int g;
							int i = 0;

							int sum = 0, place = 0, f = 1;
							while (i < s && correct != false) {//продолжаем цикл, пока не будет найдена ошибка ввода
								g = (int)much.at(i);
								if (g >= 48 && g <= 57 || g == 58) {// проверка введеных символов (только цифры и ":")
									if (g != 58) {// проверка на символ ":"
										sum += pow(10, f) * (g - 48);
										f--;
									}
									if (g == 58 || i == (s - 1)) {//при встрече символа ":" или по окончанию ввода ввод значения в массив
										timer[place] = sum;
										place++;
										sum = 0;
										f = 1;
									}
									if (place == 0) {// проверка ввода времени для часа
										if (sum < 23) {
											correct = true;
										}
										else {
											correct = false;
											change = true;
											cout << "Введена неверная маска";
											Sleep(2000);
										}
									}
									else {// проверка ввода времени для секунд и минут
										if (sum < 59) {
											correct = true;

										}
										else {
											correct = false;
											change = true;
											cout << "Введена неверная маска";
											Sleep(2000);
										}
									}
								}
								else {
									correct = false;
									change = true;
									cout << "Введена неверная маска";
									Sleep(2000);
								}
								i++;

							}
							if (change == true) {
								system("cls");
								cout << "Введите значение таймера\n";
								cout << "Таймер принимает как значения через маску xx:xx:xx, так и значение в секундах\n";
								cin >> much;
								int s = size(much);
							}
						}
					}
					else {
						int sum = 0, sec;
						for (int i = 0; i < s; i++) {
							int g = (int)much.at(i);
							sum += pow(10, (s-1-i)) * (g - 48);
						}
						timer[2] = timer[2] + sum % 60;//считаем секунды

						sec = sum % 3600;
						timer[1] = timer[1] + timer[1] / 60;//считаем минуты

						sec = sum % 86400;
						timer[0] = timer[0] + timer[0] / 3600;//считаем час

						for (int i = 2; i > 0; i--) {
							if (timer[i] > 59) {//проверка после увеличения секунды и минуты
								timer[i] = timer[i]-59;
								timer[i - 1]++;
							}
						}
						if (timer[0] > 23) {//проверка после увеличения часов
							timer[0] = timer[0]-23;
						}
					}
				}
			}
		}
		if ((int)input == 13) {
			func = true;
		}
	}
	bool timed_out = false;
	while (timed_out == false) {
		system("cls");
		for (int i = 0; i < 3; i++) {
			if (oldtime[i] < 10) cout << 0;
			cout << oldtime[i];
			if (i != 2) cout << ":";
		}
		cout << endl << endl;
		for (int i = 0; i < 3; i++) {
			if (timer[i] < 10) cout << 0;
			cout << timer[i];
			if (i != 2) cout << ":";
		}//вывод точки начала и конца для наглядности, когда программа завершиться
		Sleep(1000);
		oldtime[2]++;
		for (int i = 2; i > 0; i--) {
			if (oldtime[i] > 59) {//проверка после увеличения секунды и минуты
				oldtime[i] = 0;
				oldtime[i - 1]++;
			}
		}
		if (oldtime[0] == 23) {//проверка после увеличения часов
			oldtime[0] = 0;
		}
		bool same = true;
		for (int i = 0; i < 3 && same == true; i++) {
			if (oldtime[i] != timer[i]) same = false;
			else same = true;
		}
		if (same == true) {//остановка, когда время до и после сравняются
			timed_out = true;
		}
	}
	system("cls");
	for (int i = 0; i < 3; i++) {
		if (oldtime[i] < 10) cout << 0;
		cout << oldtime[i];
		if (i != 2) cout << ":";
	}
	cout << endl << endl;
	for (int i = 0; i < 3; i++) {
		if (timer[i] < 10) cout << 0;
		cout << timer[i];
		if (i != 2) cout << ":";
	}//последний вывод

	cout << endl << "TIME OUT" << char(7);
}