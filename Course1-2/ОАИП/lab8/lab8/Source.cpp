#include <iostream>
#include <conio.h>
#include <string>
using namespace std;

struct QueuePart {
	string line;
	QueuePart* next;
};
class Queue {
	QueuePart** begin;
	QueuePart** end;
	int i = 0;
public:
	Queue() {
		begin = NULL;
		end = new QueuePart*;
	}
	void push(string x) {//добавление в очередь
		QueuePart* temp = new QueuePart;
		temp->line = x;
		if (begin == NULL) {
			begin = new QueuePart*;
			temp->next = NULL;
			*begin = *end = temp;
		}
		else {
			temp->next = *end;
			*end = temp;
		}
		i++;
	}
	void pop() {//удаление из очереди
		if (i == 0) return;
		QueuePart* temp = *end;
		i--;
		if (temp->next == NULL) {
			 delete temp;
			 begin = NULL;
			 return;
		}
		while (temp->next->next != NULL) temp->next = temp->next->next;
		delete temp->next;
		temp->next = NULL;
		return;
	}
	void front() {//вывод последнего элемента очередии
		cout << (*end)->next->line;
	}
	int lenght() {//вывод длины очереди
		return i;
	}
	void divide(Queue x, Queue d) {//разделение
		QueuePart* temp = *end;
		for (int i = 0; temp->next != NULL; i++, temp->next = temp->next->next) {
			if (i % 2 == 0) x.push(temp->line);
			else d.push(temp->line);
		}
	}
};

void main() {
	setlocale(LC_ALL, "ru");
	Queue one, divided1, divided2;
	char input;
	string inp;
	do {
		cout << "Что вы хотите сделать?\n";
		cout << "1. Ввести\n";
		cout << "2. Удалить последнюю запись\n";
		cout << "3. Узнать размер очереди\n";
		cout << "4. Разделить на две очереди (завершает программу)\n";
		cout << "Выйти (ESC)\n";
		input = _getch();
		switch (input) {
		case '1':
			getline(cin, inp);
			one.push(inp);
			break;
		case '2':
			one.pop();
			break;
		case '3':
			cout << one.lenght() << endl;
			_getch();
			break;
		case '4':
			one.divide(divided1, divided2);
			input = char(27);
			break;
		}
		system("cls");
	} while (input != char(27));
}